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

// Function: sub_0073BE60
// Address: 0x73be60 - 0x73d240
void sub_0073BE60_0x73be60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073BE60_0x73be60");
#endif

    switch (ctx->pc) {
        case 0x73be94u: goto label_73be94;
        case 0x73bea0u: goto label_73bea0;
        case 0x73bea8u: goto label_73bea8;
        case 0x73beb8u: goto label_73beb8;
        case 0x73beccu: goto label_73becc;
        case 0x73bedcu: goto label_73bedc;
        case 0x73bf44u: goto label_73bf44;
        case 0x73bf80u: goto label_73bf80;
        case 0x73bf88u: goto label_73bf88;
        case 0x73bf98u: goto label_73bf98;
        case 0x73bfacu: goto label_73bfac;
        case 0x73bfbcu: goto label_73bfbc;
        case 0x73bfc8u: goto label_73bfc8;
        case 0x73bfd0u: goto label_73bfd0;
        case 0x73c040u: goto label_73c040;
        case 0x73c04cu: goto label_73c04c;
        case 0x73c09cu: goto label_73c09c;
        case 0x73c158u: goto label_73c158;
        case 0x73c164u: goto label_73c164;
        case 0x73c284u: goto label_73c284;
        case 0x73c28cu: goto label_73c28c;
        case 0x73c320u: goto label_73c320;
        case 0x73c338u: goto label_73c338;
        case 0x73c37cu: goto label_73c37c;
        case 0x73c3f4u: goto label_73c3f4;
        case 0x73c400u: goto label_73c400;
        case 0x73c414u: goto label_73c414;
        case 0x73c45cu: goto label_73c45c;
        case 0x73c4a0u: goto label_73c4a0;
        case 0x73c4c8u: goto label_73c4c8;
        case 0x73c4ecu: goto label_73c4ec;
        case 0x73c504u: goto label_73c504;
        case 0x73c54cu: goto label_73c54c;
        case 0x73c610u: goto label_73c610;
        case 0x73c618u: goto label_73c618;
        case 0x73c748u: goto label_73c748;
        case 0x73c758u: goto label_73c758;
        case 0x73c76cu: goto label_73c76c;
        case 0x73c878u: goto label_73c878;
        case 0x73c8b0u: goto label_73c8b0;
        case 0x73c8d8u: goto label_73c8d8;
        case 0x73c8f0u: goto label_73c8f0;
        case 0x73c918u: goto label_73c918;
        case 0x73ca88u: goto label_73ca88;
        case 0x73cad0u: goto label_73cad0;
        case 0x73cad8u: goto label_73cad8;
        case 0x73cae0u: goto label_73cae0;
        case 0x73caf0u: goto label_73caf0;
        case 0x73cd08u: goto label_73cd08;
        case 0x73cd18u: goto label_73cd18;
        case 0x73cd64u: goto label_73cd64;
        case 0x73cd74u: goto label_73cd74;
        case 0x73cedcu: goto label_73cedc;
        case 0x73cfa8u: goto label_73cfa8;
        case 0x73cfb0u: goto label_73cfb0;
        case 0x73cfb8u: goto label_73cfb8;
        case 0x73cfc0u: goto label_73cfc0;
        case 0x73cfe8u: goto label_73cfe8;
        case 0x73d098u: goto label_73d098;
        case 0x73d0dcu: goto label_73d0dc;
        case 0x73d114u: goto label_73d114;
        case 0x73d130u: goto label_73d130;
        case 0x73d150u: goto label_73d150;
        case 0x73d184u: goto label_73d184;
        case 0x73d198u: goto label_73d198;
        case 0x73d1ecu: goto label_73d1ec;
        case 0x73d1f8u: goto label_73d1f8;
        case 0x73d208u: goto label_73d208;
        default: break;
    }

    ctx->pc = 0x73be60u;

    // 0x73be60: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x73be60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x73be64: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x73be64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x73be68: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x73be68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x73be6c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x73be6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x73be70: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x73be70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x73be74: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x73be74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x73be78: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x73be78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x73be7c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x73be7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x73be80: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x73be80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x73be84: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x73be84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x73be88: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x73be88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x73be8c: 0xc1ceb50  jal         func_73AD40
    ctx->pc = 0x73BE8Cu;
    SET_GPR_U32(ctx, 31, 0x73BE94u);
    ctx->pc = 0x73BE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BE8Cu;
    // 0x73be90: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73AD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73AD40u, 0x73BE8Cu, 0x73BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BE94u;
label_73be94:
    // 0x73be94: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x73be94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x73be98: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73BE98u;
    SET_GPR_U32(ctx, 31, 0x73BEA0u);
    ctx->pc = 0x73BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BE98u;
    // 0x73be9c: 0x24529d38  addiu       $s2, $v0, -0x62C8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73BE98u, 0x73BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BEA0u;
label_73bea0:
    // 0x73bea0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x73BEA0u;
    SET_GPR_U32(ctx, 31, 0x73BEA8u);
    ctx->pc = 0x73BEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BEA0u;
    // 0x73bea4: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73BEA0u, 0x73BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BEA8u;
label_73bea8:
    // 0x73bea8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x73BEA8u;
    {
        const bool branch_taken_0x73bea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73bea8) {
            ctx->pc = 0x73BEC4u;
            goto label_73bec4;
        }
    }
    ctx->pc = 0x73BEB0u;
    // 0x73beb0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x73BEB0u;
    SET_GPR_U32(ctx, 31, 0x73BEB8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73BEB0u, 0x73BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BEB8u;
label_73beb8:
    // 0x73beb8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x73beb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73bebc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x73BEBCu;
    {
        const bool branch_taken_0x73bebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73bebc) {
            ctx->pc = 0x73BED4u;
            goto label_73bed4;
        }
    }
    ctx->pc = 0x73BEC4u;
label_73bec4:
    // 0x73bec4: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x73BEC4u;
    SET_GPR_U32(ctx, 31, 0x73BECCu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x73BEC4u, 0x73BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BECCu;
label_73becc:
    // 0x73becc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x73BECCu;
    {
        const bool branch_taken_0x73becc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BECCu;
        // 0x73bed0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73becc) {
            ctx->pc = 0x73BEE0u;
            goto label_73bee0;
        }
    }
    ctx->pc = 0x73BED4u;
label_73bed4:
    // 0x73bed4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73BED4u;
    SET_GPR_U32(ctx, 31, 0x73BEDCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73BED4u, 0x73BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BEDCu;
label_73bedc:
    // 0x73bedc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x73bedcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bee0:
    // 0x73bee0: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x73bee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x73bee4: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x73bee4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x73bee8: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x73bee8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x73beec: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x73beecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x73bef0: 0xa2400071  sb          $zero, 0x71($s2)
    ctx->pc = 0x73bef0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 113), (uint8_t)GPR_U32(ctx, 0));
    // 0x73bef4: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x73bef4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x73bef8: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x73bef8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x73befc: 0x83c3001a  lb          $v1, 0x1A($fp)
    ctx->pc = 0x73befcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
    // 0x73bf00: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x73bf00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x73bf04: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x73bf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x73bf08: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x73bf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x73bf0c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x73BF0Cu;
    {
        const bool branch_taken_0x73bf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73bf0c) {
            ctx->pc = 0x73BF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73BF0Cu;
            // 0x73bf10: 0x8fc20014  lw          $v0, 0x14($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73BF24u;
            goto label_73bf24;
        }
    }
    ctx->pc = 0x73BF14u;
    // 0x73bf14: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73bf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73bf18: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x73bf18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x73bf1c: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73bf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73bf20: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x73bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_73bf24:
    // 0x73bf24: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x73bf24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x73bf28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73BF28u;
    {
        const bool branch_taken_0x73bf28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73bf28) {
            ctx->pc = 0x73BF3Cu;
            goto label_73bf3c;
        }
    }
    ctx->pc = 0x73BF30u;
    // 0x73bf30: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73bf34: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x73bf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x73bf38: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73bf38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_73bf3c:
    // 0x73bf3c: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x73BF3Cu;
    SET_GPR_U32(ctx, 31, 0x73BF44u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x73BF3Cu, 0x73BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BF44u;
label_73bf44:
    // 0x73bf44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73BF44u;
    {
        const bool branch_taken_0x73bf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BF44u;
        // 0x73bf48: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bf44) {
            ctx->pc = 0x73BF58u;
            goto label_73bf58;
        }
    }
    ctx->pc = 0x73BF4Cu;
    // 0x73bf4c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73bf50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73bf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73bf54: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_73bf58:
    // 0x73bf58: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x73bf58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x73bf5c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x73bf5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73bf60: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x73bf60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x73bf64: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x73bf64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x73bf68: 0xa2400070  sb          $zero, 0x70($s2)
    ctx->pc = 0x73bf68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 112), (uint8_t)GPR_U32(ctx, 0));
    // 0x73bf6c: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x73bf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x73bf70: 0xa24000be  sb          $zero, 0xBE($s2)
    ctx->pc = 0x73bf70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 190), (uint8_t)GPR_U32(ctx, 0));
    // 0x73bf74: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x73bf74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x73bf78: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x73BF78u;
    SET_GPR_U32(ctx, 31, 0x73BF80u);
    ctx->pc = 0x73BF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BF78u;
    // 0x73bf7c: 0xa24000bf  sb          $zero, 0xBF($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 191), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x73BF78u, 0x73BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BF80u;
label_73bf80:
    // 0x73bf80: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x73BF80u;
    SET_GPR_U32(ctx, 31, 0x73BF88u);
    ctx->pc = 0x73BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BF80u;
    // 0x73bf84: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73BF80u, 0x73BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BF88u;
label_73bf88:
    // 0x73bf88: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73BF88u;
    {
        const bool branch_taken_0x73bf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x73BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BF88u;
        // 0x73bf8c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bf88) {
            ctx->pc = 0x73BFACu;
            goto label_73bfac;
        }
    }
    ctx->pc = 0x73BF90u;
    // 0x73bf90: 0xc16c3d8  jal         func_5B0F60
    ctx->pc = 0x73BF90u;
    SET_GPR_U32(ctx, 31, 0x73BF98u);
    ctx->pc = 0x73BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BF90u;
    // 0x73bf94: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F60u, 0x73BF90u, 0x73BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BF98u;
label_73bf98:
    // 0x73bf98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73BF98u;
    {
        const bool branch_taken_0x73bf98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BF98u;
        // 0x73bf9c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bf98) {
            ctx->pc = 0x73BFACu;
            goto label_73bfac;
        }
    }
    ctx->pc = 0x73BFA0u;
    // 0x73bfa0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x73bfa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73bfa4: 0xc16c3dc  jal         func_5B0F70
    ctx->pc = 0x73BFA4u;
    SET_GPR_U32(ctx, 31, 0x73BFACu);
    ctx->pc = 0x73BFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BFA4u;
    // 0x73bfa8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F70u, 0x73BFA4u, 0x73BFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BFACu;
label_73bfac:
    // 0x73bfac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73bfacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73bfb0: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73bfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x73bfb4: 0xc16c3f4  jal         func_5B0FD0
    ctx->pc = 0x73BFB4u;
    SET_GPR_U32(ctx, 31, 0x73BFBCu);
    ctx->pc = 0x73BFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BFB4u;
    // 0x73bfb8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FD0u, 0x73BFB4u, 0x73BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BFBCu;
label_73bfbc:
    // 0x73bfbc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x73bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73bfc0: 0x50400441  beql        $v0, $zero, . + 4 + (0x441 << 2)
    ctx->pc = 0x73BFC0u;
    {
        const bool branch_taken_0x73bfc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73bfc0) {
            ctx->pc = 0x73BFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73BFC0u;
            // 0x73bfc4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0C8u;
            goto label_73d0c8;
        }
    }
    ctx->pc = 0x73BFC8u;
label_73bfc8:
    // 0x73bfc8: 0xc123d00  jal         func_48F400
    ctx->pc = 0x73BFC8u;
    SET_GPR_U32(ctx, 31, 0x73BFD0u);
    ctx->pc = 0x73BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BFC8u;
    // 0x73bfcc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x73BFC8u, 0x73BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BFD0u;
label_73bfd0:
    // 0x73bfd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73bfd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73bfd4: 0x9622001c  lhu         $v0, 0x1C($s1)
    ctx->pc = 0x73bfd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x73bfd8: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x73bfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x73bfdc: 0x2c830045  sltiu       $v1, $a0, 0x45
    ctx->pc = 0x73bfdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)69) ? 1 : 0);
    // 0x73bfe0: 0x10600432  beqz        $v1, . + 4 + (0x432 << 2)
    ctx->pc = 0x73BFE0u;
    {
        const bool branch_taken_0x73bfe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BFE0u;
        // 0x73bfe4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bfe0) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73BFE8u;
    // 0x73bfe8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x73bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x73bfec: 0x2442a170  addiu       $v0, $v0, -0x5E90
    ctx->pc = 0x73bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943088));
    // 0x73bff0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73bff4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73bff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73bff8: 0x800008  jr          $a0
    ctx->pc = 0x73BFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73C000u: goto label_73c000;
            case 0x73C058u: goto label_73c058;
            case 0x73C068u: goto label_73c068;
            case 0x73C1A0u: goto label_73c1a0;
            case 0x73C2ACu: goto label_73c2ac;
            case 0x73C340u: goto label_73c340;
            case 0x73C548u: goto label_73c548;
            case 0x73C554u: goto label_73c554;
            case 0x73C638u: goto label_73c638;
            case 0x73C640u: goto label_73c640;
            case 0x73C664u: goto label_73c664;
            case 0x73C694u: goto label_73c694;
            case 0x73C6CCu: goto label_73c6cc;
            case 0x73C6DCu: goto label_73c6dc;
            case 0x73C70Cu: goto label_73c70c;
            case 0x73C794u: goto label_73c794;
            case 0x73C7D0u: goto label_73c7d0;
            case 0x73C7ECu: goto label_73c7ec;
            case 0x73C870u: goto label_73c870;
            case 0x73C880u: goto label_73c880;
            case 0x73C890u: goto label_73c890;
            case 0x73C8E0u: goto label_73c8e0;
            case 0x73C920u: goto label_73c920;
            case 0x73C93Cu: goto label_73c93c;
            case 0x73C96Cu: goto label_73c96c;
            case 0x73CA14u: goto label_73ca14;
            case 0x73CA4Cu: goto label_73ca4c;
            case 0x73CAB0u: goto label_73cab0;
            case 0x73CB54u: goto label_73cb54;
            case 0x73CE58u: goto label_73ce58;
            case 0x73CEFCu: goto label_73cefc;
            case 0x73CF0Cu: goto label_73cf0c;
            case 0x73CF18u: goto label_73cf18;
            case 0x73CF98u: goto label_73cf98;
            case 0x73D048u: goto label_73d048;
            case 0x73D090u: goto label_73d090;
            case 0x73D0ACu: goto label_73d0ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73BFF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73C000u;
label_73c000:
    // 0x73c000: 0xae400078  sw          $zero, 0x78($s2)
    ctx->pc = 0x73c000u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 0));
    // 0x73c004: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x73c004u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x73c008: 0xae400074  sw          $zero, 0x74($s2)
    ctx->pc = 0x73c008u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
    // 0x73c00c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73c00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c010: 0xae400078  sw          $zero, 0x78($s2)
    ctx->pc = 0x73c010u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 0));
    // 0x73c014: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x73c014u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x73c018: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x73c018u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x73c01c: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c01cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c020: 0xa24300bc  sb          $v1, 0xBC($s2)
    ctx->pc = 0x73c020u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 188), (uint8_t)GPR_U32(ctx, 3));
    // 0x73c024: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c028: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x73c028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x73c02c: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c030: 0xe6400058  swc1        $f0, 0x58($s2)
    ctx->pc = 0x73c030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 88), bits); }
    // 0x73c034: 0xe641005c  swc1        $f1, 0x5C($s2)
    ctx->pc = 0x73c034u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 92), bits); }
    // 0x73c038: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x73C038u;
    SET_GPR_U32(ctx, 31, 0x73C040u);
    ctx->pc = 0x73C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C038u;
    // 0x73c03c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73C038u, 0x73C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C040u;
label_73c040:
    // 0x73c040: 0x924400bc  lbu         $a0, 0xBC($s2)
    ctx->pc = 0x73c040u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x73c044: 0xc1cb1ea  jal         func_72C7A8
    ctx->pc = 0x73C044u;
    SET_GPR_U32(ctx, 31, 0x73C04Cu);
    ctx->pc = 0x73C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C044u;
    // 0x73c048: 0xa24200bd  sb          $v0, 0xBD($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 189), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C7A8u, 0x73C044u, 0x73C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C04Cu;
label_73c04c:
    // 0x73c04c: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x73c04cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x73c050: 0x10000416  b           . + 4 + (0x416 << 2)
    ctx->pc = 0x73C050u;
    {
        const bool branch_taken_0x73c050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C050u;
        // 0x73c054: 0xa380558c  sb          $zero, 0x558C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21900), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c050) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C058u;
label_73c058:
    // 0x73c058: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73c058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c05c: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x73c05cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x73c060: 0x10000412  b           . + 4 + (0x412 << 2)
    ctx->pc = 0x73C060u;
    {
        const bool branch_taken_0x73c060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C060u;
        // 0x73c064: 0x8e350000  lw          $s5, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c060) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C068u;
label_73c068:
    // 0x73c068: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x73c068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x73c06c: 0x90422cfc  lbu         $v0, 0x2CFC($v0)
    ctx->pc = 0x73c06cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912CFCu));
    // 0x73c070: 0x1440040f  bnez        $v0, . + 4 + (0x40F << 2)
    ctx->pc = 0x73C070u;
    {
        const bool branch_taken_0x73c070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C070u;
        // 0x73c074: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c070) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C078u;
    // 0x73c078: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c07c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x73c07cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x73c080: 0x26440074  addiu       $a0, $s2, 0x74
    ctx->pc = 0x73c080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x73c084: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x73c084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x73c088: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73c088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73c08c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x73c08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c090: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73c090u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73c094: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x73C094u;
    SET_GPR_U32(ctx, 31, 0x73C09Cu);
    ctx->pc = 0x73C098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C094u;
    // 0x73c098: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x73C094u, 0x73C09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C09Cu;
label_73c09c:
    // 0x73c09c: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c09cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c0a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c0a4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x73c0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x73c0a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x73c0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x73c0ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73c0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c0b0: 0xae4300b8  sw          $v1, 0xB8($s2)
    ctx->pc = 0x73c0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 184), GPR_U32(ctx, 3));
    // 0x73c0b4: 0xae420078  sw          $v0, 0x78($s2)
    ctx->pc = 0x73c0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
    // 0x73c0b8: 0xae400074  sw          $zero, 0x74($s2)
    ctx->pc = 0x73c0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
    // 0x73c0bc: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x73c0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x73c0c0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x73c0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x73c0c4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x73c0c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x73c0c8: 0x104003f8  beqz        $v0, . + 4 + (0x3F8 << 2)
    ctx->pc = 0x73C0C8u;
    {
        const bool branch_taken_0x73c0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C0C8u;
        // 0x73c0cc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c0c8) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C0D0u;
    // 0x73c0d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73c0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x73c0d4: 0x2442a290  addiu       $v0, $v0, -0x5D70
    ctx->pc = 0x73c0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943376));
    // 0x73c0d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73c0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73c0dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73c0e0: 0x800008  jr          $a0
    ctx->pc = 0x73C0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73C0E8u: goto label_73c0e8;
            case 0x73C0F4u: goto label_73c0f4;
            case 0x73C100u: goto label_73c100;
            case 0x73D0ACu: goto label_73d0ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73C0E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73C0E8u;
label_73c0e8:
    // 0x73c0e8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x73c0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x73c0ec: 0x100003ef  b           . + 4 + (0x3EF << 2)
    ctx->pc = 0x73C0ECu;
    {
        const bool branch_taken_0x73c0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C0ECu;
        // 0x73c0f0: 0xae420074  sw          $v0, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c0ec) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C0F4u;
label_73c0f4:
    // 0x73c0f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x73c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x73c0f8: 0x100003ec  b           . + 4 + (0x3EC << 2)
    ctx->pc = 0x73C0F8u;
    {
        const bool branch_taken_0x73c0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C0F8u;
        // 0x73c0fc: 0xae420074  sw          $v0, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c0f8) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C100u;
label_73c100:
    // 0x73c100: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x73c100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x73c104: 0x2c420074  sltiu       $v0, $v0, 0x74
    ctx->pc = 0x73c104u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)116) ? 1 : 0);
    // 0x73c108: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x73C108u;
    {
        const bool branch_taken_0x73c108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73c108) {
            ctx->pc = 0x73C10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C108u;
            // 0x73c10c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C120u;
            goto label_73c120;
        }
    }
    ctx->pc = 0x73C110u;
    // 0x73c110: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c114: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x73c114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x73c118: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73c118u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73c11c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x73c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73c120:
    // 0x73c120: 0x2c42005e  sltiu       $v0, $v0, 0x5E
    ctx->pc = 0x73c120u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0);
    // 0x73c124: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x73C124u;
    {
        const bool branch_taken_0x73c124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73c124) {
            ctx->pc = 0x73C128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C124u;
            // 0x73c128: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C13Cu;
            goto label_73c13c;
        }
    }
    ctx->pc = 0x73C12Cu;
    // 0x73c12c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c130: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x73c130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x73c134: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73c134u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73c138: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x73c138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_73c13c:
    // 0x73c13c: 0x26440078  addiu       $a0, $s2, 0x78
    ctx->pc = 0x73c13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    // 0x73c140: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x73c140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x73c144: 0xae400074  sw          $zero, 0x74($s2)
    ctx->pc = 0x73c144u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
    // 0x73c148: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x73c148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x73c14c: 0xac232cf8  sw          $v1, 0x2CF8($at)
    ctx->pc = 0x73c14cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912CF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912CF8u, _value); } while (0);
    // 0x73c150: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73C150u;
    SET_GPR_U32(ctx, 31, 0x73C158u);
    ctx->pc = 0x73C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C150u;
    // 0x73c154: 0xae43007c  sw          $v1, 0x7C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73C150u, 0x73C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C158u;
label_73c158:
    // 0x73c158: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73c158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c15c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73C15Cu;
    SET_GPR_U32(ctx, 31, 0x73C164u);
    ctx->pc = 0x73C160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C15Cu;
    // 0x73c160: 0x2644007c  addiu       $a0, $s2, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73C15Cu, 0x73C164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C164u;
label_73c164:
    // 0x73c164: 0x522003d2  beql        $s1, $zero, . + 4 + (0x3D2 << 2)
    ctx->pc = 0x73C164u;
    {
        const bool branch_taken_0x73c164 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x73c164) {
            ctx->pc = 0x73C168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C164u;
            // 0x73c168: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C16Cu;
    // 0x73c16c: 0x504003d0  beql        $v0, $zero, . + 4 + (0x3D0 << 2)
    ctx->pc = 0x73C16Cu;
    {
        const bool branch_taken_0x73c16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73c16c) {
            ctx->pc = 0x73C170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C16Cu;
            // 0x73c170: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C174u;
    // 0x73c174: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x73c174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c178: 0xe64000a8  swc1        $f0, 0xA8($s2)
    ctx->pc = 0x73c178u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 168), bits); }
    // 0x73c17c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x73c17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c180: 0xe64100a4  swc1        $f1, 0xA4($s2)
    ctx->pc = 0x73c180u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 164), bits); }
    // 0x73c184: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x73c184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c188: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x73c188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c18c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x73c18cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x73c190: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x73c190u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x73c194: 0xe64100b8  swc1        $f1, 0xB8($s2)
    ctx->pc = 0x73c194u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 184), bits); }
    // 0x73c198: 0x100003c5  b           . + 4 + (0x3C5 << 2)
    ctx->pc = 0x73C198u;
    {
        const bool branch_taken_0x73c198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C198u;
        // 0x73c19c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c198) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C1A0u;
label_73c1a0:
    // 0x73c1a0: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c1a0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c1a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73c1a8: 0xae420074  sw          $v0, 0x74($s2)
    ctx->pc = 0x73c1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
    // 0x73c1ac: 0xae550028  sw          $s5, 0x28($s2)
    ctx->pc = 0x73c1acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 21));
    // 0x73c1b0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x73c1b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x73c1b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x73c1b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x73c1b8: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c1bc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x73c1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c1c0: 0xe640008c  swc1        $f0, 0x8C($s2)
    ctx->pc = 0x73c1c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 140), bits); }
    // 0x73c1c4: 0x46020880  add.s       $f2, $f1, $f2
    ctx->pc = 0x73c1c4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x73c1c8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73c1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c1cc: 0xe6400090  swc1        $f0, 0x90($s2)
    ctx->pc = 0x73c1ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 144), bits); }
    // 0x73c1d0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x73c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x73c1d4: 0xae4200b0  sw          $v0, 0xB0($s2)
    ctx->pc = 0x73c1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 2));
    // 0x73c1d8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73c1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c1dc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x73c1dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x73c1e0: 0xe64000b4  swc1        $f0, 0xB4($s2)
    ctx->pc = 0x73c1e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 180), bits); }
    // 0x73c1e4: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c1e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c1e8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x73c1e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c1ec: 0x0  nop
    ctx->pc = 0x73c1ecu;
    // NOP
    // 0x73c1f0: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x73C1F0u;
    {
        const bool branch_taken_0x73c1f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73c1f0) {
            ctx->pc = 0x73C1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C1F0u;
            // 0x73c1f4: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C210u;
            goto label_73c210;
        }
    }
    ctx->pc = 0x73C1F8u;
    // 0x73c1f8: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x73c1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c1fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x73c1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x73c200: 0x3442fbff  ori         $v0, $v0, 0xFBFF
    ctx->pc = 0x73c200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64511);
    // 0x73c204: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x73c204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x73c208: 0xae430044  sw          $v1, 0x44($s2)
    ctx->pc = 0x73c208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 3));
    // 0x73c20c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73c210:
    // 0x73c210: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x73c210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x73c214: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73c214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73c218: 0x0  nop
    ctx->pc = 0x73c218u;
    // NOP
    // 0x73c21c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73c21cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c220: 0x0  nop
    ctx->pc = 0x73c220u;
    // NOP
    // 0x73c224: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x73C224u;
    {
        const bool branch_taken_0x73c224 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x73C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C224u;
        // 0x73c228: 0xc7a20004  lwc1        $f2, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c224) {
            ctx->pc = 0x73C23Cu;
            goto label_73c23c;
        }
    }
    ctx->pc = 0x73C22Cu;
    // 0x73c22c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73c22cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c230: 0x0  nop
    ctx->pc = 0x73c230u;
    // NOP
    // 0x73c234: 0x4500039e  bc1f        . + 4 + (0x39E << 2)
    ctx->pc = 0x73C234u;
    {
        const bool branch_taken_0x73c234 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C234u;
        // 0x73c238: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c234) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C23Cu;
label_73c23c:
    // 0x73c23c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x73c23cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x73c240: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73c240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73c244: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c248: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x73c248u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x73c24c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73c24cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c250: 0x0  nop
    ctx->pc = 0x73c250u;
    // NOP
    // 0x73c254: 0x45000396  bc1f        . + 4 + (0x396 << 2)
    ctx->pc = 0x73C254u;
    {
        const bool branch_taken_0x73c254 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C254u;
        // 0x73c258: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c254) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C25Cu;
    // 0x73c25c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x73c25cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x73c260: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73c260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73c264: 0x0  nop
    ctx->pc = 0x73c264u;
    // NOP
    // 0x73c268: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x73c268u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x73c26c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73c26cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c270: 0x0  nop
    ctx->pc = 0x73c270u;
    // NOP
    // 0x73c274: 0x4502038f  bc1fl       . + 4 + (0x38F << 2)
    ctx->pc = 0x73C274u;
    {
        const bool branch_taken_0x73c274 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73c274) {
            ctx->pc = 0x73C278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C274u;
            // 0x73c278: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0B4u;
            goto label_73d0b4;
        }
    }
    ctx->pc = 0x73C27Cu;
    // 0x73c27c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x73C27Cu;
    SET_GPR_U32(ctx, 31, 0x73C284u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x73C27Cu, 0x73C284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C284u;
label_73c284:
    // 0x73c284: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x73C284u;
    SET_GPR_U32(ctx, 31, 0x73C28Cu);
    ctx->pc = 0x73C288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C284u;
    // 0x73c288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73C284u, 0x73C28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C28Cu;
label_73c28c:
    // 0x73c28c: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x73c28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x73c290: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x73c290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x73c294: 0x14620386  bne         $v1, $v0, . + 4 + (0x386 << 2)
    ctx->pc = 0x73C294u;
    {
        const bool branch_taken_0x73c294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C294u;
        // 0x73c298: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c294) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C29Cu;
    // 0x73c29c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c2a0: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x73c2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x73c2a4: 0x10000381  b           . + 4 + (0x381 << 2)
    ctx->pc = 0x73C2A4u;
    {
        const bool branch_taken_0x73c2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C2A4u;
        // 0x73c2a8: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c2a4) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C2ACu;
label_73c2ac:
    // 0x73c2ac: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c2acu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c2b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x73c2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x73c2b4: 0x8e430078  lw          $v1, 0x78($s2)
    ctx->pc = 0x73c2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x73c2b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x73c2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c2bc: 0xae550028  sw          $s5, 0x28($s2)
    ctx->pc = 0x73c2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 21));
    // 0x73c2c0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c2c4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x73c2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c2c8: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x73c2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x73c2cc: 0xae440074  sw          $a0, 0x74($s2)
    ctx->pc = 0x73c2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 4));
    // 0x73c2d0: 0xae420040  sw          $v0, 0x40($s2)
    ctx->pc = 0x73c2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 2));
    // 0x73c2d4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73c2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73c2d8: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73c2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x73c2dc: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73c2dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c2e0: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x73c2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c2e4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x73c2e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x73c2e8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x73c2e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x73c2ec: 0xe64000b4  swc1        $f0, 0xB4($s2)
    ctx->pc = 0x73c2ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 180), bits); }
    // 0x73c2f0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x73c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x73c2f4: 0xae4200b0  sw          $v0, 0xB0($s2)
    ctx->pc = 0x73c2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 2));
    // 0x73c2f8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73c2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c2fc: 0xe64000a0  swc1        $f0, 0xA0($s2)
    ctx->pc = 0x73c2fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 160), bits); }
    // 0x73c300: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x73c300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c304: 0xe641009c  swc1        $f1, 0x9C($s2)
    ctx->pc = 0x73c304u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 156), bits); }
    // 0x73c308: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c30c: 0xe6400050  swc1        $f0, 0x50($s2)
    ctx->pc = 0x73c30cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
    // 0x73c310: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c314: 0xae430044  sw          $v1, 0x44($s2)
    ctx->pc = 0x73c314u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 3));
    // 0x73c318: 0xc16c3d8  jal         func_5B0F60
    ctx->pc = 0x73C318u;
    SET_GPR_U32(ctx, 31, 0x73C320u);
    ctx->pc = 0x73C31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C318u;
    // 0x73c31c: 0xe6410054  swc1        $f1, 0x54($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F60u, 0x73C318u, 0x73C320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C320u;
label_73c320:
    // 0x73c320: 0x10400362  beqz        $v0, . + 4 + (0x362 << 2)
    ctx->pc = 0x73C320u;
    {
        const bool branch_taken_0x73c320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C320u;
        // 0x73c324: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c320) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C328u;
    // 0x73c328: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73c328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73c32c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73c32cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x73c330: 0xc16c3dc  jal         func_5B0F70
    ctx->pc = 0x73C330u;
    SET_GPR_U32(ctx, 31, 0x73C338u);
    ctx->pc = 0x73C334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C330u;
    // 0x73c334: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F70u, 0x73C330u, 0x73C338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C338u;
label_73c338:
    // 0x73c338: 0x1000035d  b           . + 4 + (0x35D << 2)
    ctx->pc = 0x73C338u;
    {
        const bool branch_taken_0x73c338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C338u;
        // 0x73c33c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c338) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C340u;
label_73c340:
    // 0x73c340: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x73c340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x73c344: 0x1440035a  bnez        $v0, . + 4 + (0x35A << 2)
    ctx->pc = 0x73C344u;
    {
        const bool branch_taken_0x73c344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C344u;
        // 0x73c348: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c344) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C34Cu;
    // 0x73c34c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x73c34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c350: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73c350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c354: 0xae420074  sw          $v0, 0x74($s2)
    ctx->pc = 0x73c354u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
    // 0x73c358: 0x8e43007c  lw          $v1, 0x7C($s2)
    ctx->pc = 0x73c358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 124)));
    // 0x73c35c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73c35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c360: 0xae420080  sw          $v0, 0x80($s2)
    ctx->pc = 0x73c360u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 2));
    // 0x73c364: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73c364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c368: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x73c368u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x73c36c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x73C36Cu;
    {
        const bool branch_taken_0x73c36c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C36Cu;
        // 0x73c370: 0xe64000b4  swc1        $f0, 0xB4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c36c) {
            ctx->pc = 0x73C398u;
            goto label_73c398;
        }
    }
    ctx->pc = 0x73C374u;
    // 0x73c374: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73C374u;
    SET_GPR_U32(ctx, 31, 0x73C37Cu);
    ctx->pc = 0x73C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C374u;
    // 0x73c378: 0x2644007c  addiu       $a0, $s2, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73C374u, 0x73C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C37Cu;
label_73c37c:
    // 0x73c37c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73c37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c380: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x73C380u;
    {
        const bool branch_taken_0x73c380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x73c380) {
            ctx->pc = 0x73C384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C380u;
            // 0x73c384: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C39Cu;
            goto label_73c39c;
        }
    }
    ctx->pc = 0x73C388u;
    // 0x73c388: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x73c388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c38c: 0xe6400094  swc1        $f0, 0x94($s2)
    ctx->pc = 0x73c38cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 148), bits); }
    // 0x73c390: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x73C390u;
    {
        const bool branch_taken_0x73c390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C390u;
        // 0x73c394: 0xc60101b4  lwc1        $f1, 0x1B4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c390) {
            ctx->pc = 0x73C3A4u;
            goto label_73c3a4;
        }
    }
    ctx->pc = 0x73C398u;
label_73c398:
    // 0x73c398: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73c39c:
    // 0x73c39c: 0xe6400094  swc1        $f0, 0x94($s2)
    ctx->pc = 0x73c39cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 148), bits); }
    // 0x73c3a0: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73c3a4:
    // 0x73c3a4: 0xe6410098  swc1        $f1, 0x98($s2)
    ctx->pc = 0x73c3a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 152), bits); }
    // 0x73c3a8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73c3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c3ac: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x73c3acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x73c3b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73c3b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73c3b4: 0xc6420098  lwc1        $f2, 0x98($s2)
    ctx->pc = 0x73c3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x73c3b8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x73c3b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x73c3bc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x73c3bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c3c0: 0x0  nop
    ctx->pc = 0x73c3c0u;
    // NOP
    // 0x73c3c4: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x73C3C4u;
    {
        const bool branch_taken_0x73c3c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73c3c4) {
            ctx->pc = 0x73C3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C3C4u;
            // 0x73c3c8: 0x8e42007c  lw          $v0, 0x7C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C3E4u;
            goto label_73c3e4;
        }
    }
    ctx->pc = 0x73C3CCu;
    // 0x73c3cc: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x73c3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c3d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x73c3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x73c3d4: 0x3442fbff  ori         $v0, $v0, 0xFBFF
    ctx->pc = 0x73c3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64511);
    // 0x73c3d8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x73c3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x73c3dc: 0xae430044  sw          $v1, 0x44($s2)
    ctx->pc = 0x73c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 3));
    // 0x73c3e0: 0x8e42007c  lw          $v0, 0x7C($s2)
    ctx->pc = 0x73c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 124)));
label_73c3e4:
    // 0x73c3e4: 0x10400332  beqz        $v0, . + 4 + (0x332 << 2)
    ctx->pc = 0x73C3E4u;
    {
        const bool branch_taken_0x73c3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C3E4u;
        // 0x73c3e8: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c3e4) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C3ECu;
    // 0x73c3ec: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73C3ECu;
    SET_GPR_U32(ctx, 31, 0x73C3F4u);
    ctx->pc = 0x73C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C3ECu;
    // 0x73c3f0: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73C3ECu, 0x73C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C3F4u;
label_73c3f4:
    // 0x73c3f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73c3f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c3f8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73C3F8u;
    SET_GPR_U32(ctx, 31, 0x73C400u);
    ctx->pc = 0x73C3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C3F8u;
    // 0x73c3fc: 0x2644007c  addiu       $a0, $s2, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73C3F8u, 0x73C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C400u;
label_73c400:
    // 0x73c400: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73c400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c404: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x73C404u;
    {
        const bool branch_taken_0x73c404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C404u;
        // 0x73c408: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c404) {
            ctx->pc = 0x73C41Cu;
            goto label_73c41c;
        }
    }
    ctx->pc = 0x73C40Cu;
    // 0x73c40c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73C40Cu;
    SET_GPR_U32(ctx, 31, 0x73C414u);
    ctx->pc = 0x73C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C40Cu;
    // 0x73c410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73C40Cu, 0x73C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C414u;
label_73c414:
    // 0x73c414: 0x54530046  bnel        $v0, $s3, . + 4 + (0x46 << 2)
    ctx->pc = 0x73C414u;
    {
        const bool branch_taken_0x73c414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x73c414) {
            ctx->pc = 0x73C418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C414u;
            // 0x73c418: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C530u;
            goto label_73c530;
        }
    }
    ctx->pc = 0x73C41Cu;
label_73c41c:
    // 0x73c41c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c420: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x73c420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x73c424: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c428: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x73c428u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x73c42c: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x73c42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c430: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x73c430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x73c434: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x73c434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c438: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x73c438u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x73c43c: 0xc66d01b0  lwc1        $f13, 0x1B0($s3)
    ctx->pc = 0x73c43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x73c440: 0x46006b41  sub.s       $f13, $f13, $f0
    ctx->pc = 0x73c440u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x73c444: 0xe7ad0010  swc1        $f13, 0x10($sp)
    ctx->pc = 0x73c444u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x73c448: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x73c448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c44c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x73c44cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x73c450: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x73c450u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x73c454: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x73C454u;
    SET_GPR_U32(ctx, 31, 0x73C45Cu);
    ctx->pc = 0x73C458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C454u;
    // 0x73c458: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x73C454u, 0x73C45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C45Cu;
label_73c45c:
    // 0x73c45c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x73c45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c460: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x73c460u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c464: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x73c464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x73c468: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x73c468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x73c46c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x73c46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c470: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x73c470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x73c474: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x73c474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x73c478: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x73c478u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x73c47c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x73c47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x73c480: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x73c480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x73c484: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x73c484u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x73c488: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x73c488u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x73c48c: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x73c48cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x73c490: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x73c490u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x73c494: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x73c494u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x73c498: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x73C498u;
    SET_GPR_U32(ctx, 31, 0x73C4A0u);
    ctx->pc = 0x73C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C498u;
    // 0x73c49c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x73C498u, 0x73C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C4A0u;
label_73c4a0:
    // 0x73c4a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73c4a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c4a4: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x73c4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x73c4a8: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c4ac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73c4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x73c4b0: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x73C4B0u;
    {
        const bool branch_taken_0x73c4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73c4b0) {
            ctx->pc = 0x73C4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C4B0u;
            // 0x73c4b4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C530u;
            goto label_73c530;
        }
    }
    ctx->pc = 0x73C4B8u;
    // 0x73c4b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x73c4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c4bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x73c4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c4c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x73C4C0u;
    SET_GPR_U32(ctx, 31, 0x73C4C8u);
    ctx->pc = 0x73C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C4C0u;
    // 0x73c4c4: 0x3c10001f  lui         $s0, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)31 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x73C4C0u, 0x73C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C4C8u;
label_73c4c8:
    // 0x73c4c8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x73c4c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x73c4cc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x73c4ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x73c4d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73C4D0u;
    {
        const bool branch_taken_0x73c4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C4D0u;
        // 0x73c4d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c4d0) {
            ctx->pc = 0x73C4E4u;
            goto label_73c4e4;
        }
    }
    ctx->pc = 0x73C4D8u;
    // 0x73c4d8: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c4dc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x73C4DCu;
    {
        const bool branch_taken_0x73c4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C4DCu;
        // 0x73c4e0: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c4dc) {
            ctx->pc = 0x73C528u;
            goto label_73c528;
        }
    }
    ctx->pc = 0x73C4E4u;
label_73c4e4:
    // 0x73c4e4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x73C4E4u;
    SET_GPR_U32(ctx, 31, 0x73C4ECu);
    ctx->pc = 0x73C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C4E4u;
    // 0x73c4e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x73C4E4u, 0x73C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C4ECu;
label_73c4ec:
    // 0x73c4ec: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x73c4ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x73c4f0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x73C4F0u;
    {
        const bool branch_taken_0x73c4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73c4f0) {
            ctx->pc = 0x73C4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C4F0u;
            // 0x73c4f4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C530u;
            goto label_73c530;
        }
    }
    ctx->pc = 0x73C4F8u;
    // 0x73c4f8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x73c4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x73c4fc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x73C4FCu;
    SET_GPR_U32(ctx, 31, 0x73C504u);
    ctx->pc = 0x73C500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C4FCu;
    // 0x73c500: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x73C4FCu, 0x73C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C504u;
label_73c504:
    // 0x73c504: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x73c504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x73c508: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73c508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73c50c: 0x0  nop
    ctx->pc = 0x73c50cu;
    // NOP
    // 0x73c510: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x73c510u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c514: 0x0  nop
    ctx->pc = 0x73c514u;
    // NOP
    // 0x73c518: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x73C518u;
    {
        const bool branch_taken_0x73c518 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73c518) {
            ctx->pc = 0x73C51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C518u;
            // 0x73c51c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C530u;
            goto label_73c530;
        }
    }
    ctx->pc = 0x73C520u;
    // 0x73c520: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c524: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x73c524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_73c528:
    // 0x73c528: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73c528u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73c52c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x73c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73c530:
    // 0x73c530: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x73c530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x73c534: 0x144002de  bnez        $v0, . + 4 + (0x2DE << 2)
    ctx->pc = 0x73C534u;
    {
        const bool branch_taken_0x73c534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C534u;
        // 0x73c538: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c534) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C53Cu;
    // 0x73c53c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c540: 0x10000292  b           . + 4 + (0x292 << 2)
    ctx->pc = 0x73C540u;
    {
        const bool branch_taken_0x73c540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C540u;
        // 0x73c544: 0x3c030200  lui         $v1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c540) {
            ctx->pc = 0x73CF8Cu;
            goto label_73cf8c;
        }
    }
    ctx->pc = 0x73C548u;
label_73c548:
    // 0x73c548: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c548u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73c54c:
    // 0x73c54c: 0x100002d7  b           . + 4 + (0x2D7 << 2)
    ctx->pc = 0x73C54Cu;
    {
        const bool branch_taken_0x73c54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C54Cu;
        // 0x73c550: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c54c) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C554u;
label_73c554:
    // 0x73c554: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x73c554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x73c558: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x73C558u;
    {
        const bool branch_taken_0x73c558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C558u;
        // 0x73c55c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c558) {
            ctx->pc = 0x73C658u;
            goto label_73c658;
        }
    }
    ctx->pc = 0x73C560u;
    // 0x73c560: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x73C560u;
    {
        const bool branch_taken_0x73c560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73C564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C560u;
        // 0x73c564: 0x8e350000  lw          $s5, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c560) {
            ctx->pc = 0x73C65Cu;
            goto label_73c65c;
        }
    }
    ctx->pc = 0x73C568u;
    // 0x73c568: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73c568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73c56c: 0xae420074  sw          $v0, 0x74($s2)
    ctx->pc = 0x73c56cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
    // 0x73c570: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x73c570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x73c574: 0xae550028  sw          $s5, 0x28($s2)
    ctx->pc = 0x73c574u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 21));
    // 0x73c578: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x73c578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x73c57c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x73c57cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x73c580: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c584: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x73c584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x73c588: 0xe640008c  swc1        $f0, 0x8C($s2)
    ctx->pc = 0x73c588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 140), bits); }
    // 0x73c58c: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c590: 0xae4300b0  sw          $v1, 0xB0($s2)
    ctx->pc = 0x73c590u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 3));
    // 0x73c594: 0xe6410090  swc1        $f1, 0x90($s2)
    ctx->pc = 0x73c594u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 144), bits); }
    // 0x73c598: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73c598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c59c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x73c59cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x73c5a0: 0xe64000b4  swc1        $f0, 0xB4($s2)
    ctx->pc = 0x73c5a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 180), bits); }
    // 0x73c5a4: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c5a8: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x73c5a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c5ac: 0x0  nop
    ctx->pc = 0x73c5acu;
    // NOP
    // 0x73c5b0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x73C5B0u;
    {
        const bool branch_taken_0x73c5b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73c5b0) {
            ctx->pc = 0x73C5C8u;
            goto label_73c5c8;
        }
    }
    ctx->pc = 0x73C5B8u;
    // 0x73c5b8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x73c5b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c5bc: 0x0  nop
    ctx->pc = 0x73c5bcu;
    // NOP
    // 0x73c5c0: 0x45020026  bc1fl       . + 4 + (0x26 << 2)
    ctx->pc = 0x73C5C0u;
    {
        const bool branch_taken_0x73c5c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73c5c0) {
            ctx->pc = 0x73C5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C5C0u;
            // 0x73c5c4: 0x8e350000  lw          $s5, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C65Cu;
            goto label_73c65c;
        }
    }
    ctx->pc = 0x73C5C8u;
label_73c5c8:
    // 0x73c5c8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x73c5c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x73c5cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73c5ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73c5d0: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c5d4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x73c5d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x73c5d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73c5d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c5dc: 0x0  nop
    ctx->pc = 0x73c5dcu;
    // NOP
    // 0x73c5e0: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    ctx->pc = 0x73C5E0u;
    {
        const bool branch_taken_0x73c5e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73c5e0) {
            ctx->pc = 0x73C5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C5E0u;
            // 0x73c5e4: 0x8e350000  lw          $s5, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C65Cu;
            goto label_73c65c;
        }
    }
    ctx->pc = 0x73C5E8u;
    // 0x73c5e8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x73c5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x73c5ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73c5ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73c5f0: 0x0  nop
    ctx->pc = 0x73c5f0u;
    // NOP
    // 0x73c5f4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x73c5f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x73c5f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73c5f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c5fc: 0x0  nop
    ctx->pc = 0x73c5fcu;
    // NOP
    // 0x73c600: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    ctx->pc = 0x73C600u;
    {
        const bool branch_taken_0x73c600 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73c600) {
            ctx->pc = 0x73C604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C600u;
            // 0x73c604: 0x8e350000  lw          $s5, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C65Cu;
            goto label_73c65c;
        }
    }
    ctx->pc = 0x73C608u;
    // 0x73c608: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x73C608u;
    SET_GPR_U32(ctx, 31, 0x73C610u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x73C608u, 0x73C610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C610u;
label_73c610:
    // 0x73c610: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x73C610u;
    SET_GPR_U32(ctx, 31, 0x73C618u);
    ctx->pc = 0x73C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C610u;
    // 0x73c614: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73C610u, 0x73C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C618u;
label_73c618:
    // 0x73c618: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x73c618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x73c61c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x73c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x73c620: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x73C620u;
    {
        const bool branch_taken_0x73c620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73c620) {
            ctx->pc = 0x73C624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C620u;
            // 0x73c624: 0x8e350000  lw          $s5, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73C65Cu;
            goto label_73c65c;
        }
    }
    ctx->pc = 0x73C628u;
    // 0x73c628: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c62c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x73c62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x73c630: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x73C630u;
    {
        const bool branch_taken_0x73c630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C630u;
        // 0x73c634: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c630) {
            ctx->pc = 0x73C658u;
            goto label_73c658;
        }
    }
    ctx->pc = 0x73C638u;
label_73c638:
    // 0x73c638: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x73C638u;
    {
        const bool branch_taken_0x73c638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C638u;
        // 0x73c63c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c638) {
            ctx->pc = 0x73C698u;
            goto label_73c698;
        }
    }
    ctx->pc = 0x73C640u;
label_73c640:
    // 0x73c640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73c640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c644: 0xa242008c  sb          $v0, 0x8C($s2)
    ctx->pc = 0x73c644u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 2));
    // 0x73c648: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c64c: 0xe640007c  swc1        $f0, 0x7C($s2)
    ctx->pc = 0x73c64cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 124), bits); }
    // 0x73c650: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c654: 0xe6410080  swc1        $f1, 0x80($s2)
    ctx->pc = 0x73c654u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 128), bits); }
label_73c658:
    // 0x73c658: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c658u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73c65c:
    // 0x73c65c: 0x10000293  b           . + 4 + (0x293 << 2)
    ctx->pc = 0x73C65Cu;
    {
        const bool branch_taken_0x73c65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C65Cu;
        // 0x73c660: 0xae550028  sw          $s5, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c65c) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C664u;
label_73c664:
    // 0x73c664: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73c664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73c668: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x73c668u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x73c66c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c670: 0xe6400074  swc1        $f0, 0x74($s2)
    ctx->pc = 0x73c670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    // 0x73c674: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c678: 0xa240008d  sb          $zero, 0x8D($s2)
    ctx->pc = 0x73c678u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 141), (uint8_t)GPR_U32(ctx, 0));
    // 0x73c67c: 0xe6410078  swc1        $f1, 0x78($s2)
    ctx->pc = 0x73c67cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 120), bits); }
    // 0x73c680: 0xa240008e  sb          $zero, 0x8E($s2)
    ctx->pc = 0x73c680u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 142), (uint8_t)GPR_U32(ctx, 0));
    // 0x73c684: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x73c684u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x73c688: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73c688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c68c: 0x10000287  b           . + 4 + (0x287 << 2)
    ctx->pc = 0x73C68Cu;
    {
        const bool branch_taken_0x73c68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C68Cu;
        // 0x73c690: 0xae420030  sw          $v0, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c68c) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C694u;
label_73c694:
    // 0x73c694: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x73c694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_73c698:
    // 0x73c698: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x73c698u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x73c69c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c69cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c6a0: 0xe6400074  swc1        $f0, 0x74($s2)
    ctx->pc = 0x73c6a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    // 0x73c6a4: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c6a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c6a8: 0xa240008d  sb          $zero, 0x8D($s2)
    ctx->pc = 0x73c6a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 141), (uint8_t)GPR_U32(ctx, 0));
    // 0x73c6ac: 0xe6410078  swc1        $f1, 0x78($s2)
    ctx->pc = 0x73c6acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 120), bits); }
    // 0x73c6b0: 0xa240008e  sb          $zero, 0x8E($s2)
    ctx->pc = 0x73c6b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 142), (uint8_t)GPR_U32(ctx, 0));
    // 0x73c6b4: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x73c6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x73c6b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c6bc: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x73c6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x73c6c0: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x73c6c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x73c6c4: 0x10000279  b           . + 4 + (0x279 << 2)
    ctx->pc = 0x73C6C4u;
    {
        const bool branch_taken_0x73c6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C6C4u;
        // 0x73c6c8: 0xa24300bc  sb          $v1, 0xBC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 188), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c6c4) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C6CCu;
label_73c6cc:
    // 0x73c6cc: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c6ccu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c6d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73c6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c6d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x73C6D4u;
    {
        const bool branch_taken_0x73c6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C6D4u;
        // 0x73c6d8: 0xa242008c  sb          $v0, 0x8C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c6d4) {
            ctx->pc = 0x73C6F4u;
            goto label_73c6f4;
        }
    }
    ctx->pc = 0x73C6DCu;
label_73c6dc:
    // 0x73c6dc: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c6e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73c6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c6e4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x73c6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x73c6e8: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73c6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73c6ec: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c6ecu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c6f0: 0xa243008c  sb          $v1, 0x8C($s2)
    ctx->pc = 0x73c6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 3));
label_73c6f4:
    // 0x73c6f4: 0xae550028  sw          $s5, 0x28($s2)
    ctx->pc = 0x73c6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 21));
    // 0x73c6f8: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c6fc: 0xe640007c  swc1        $f0, 0x7C($s2)
    ctx->pc = 0x73c6fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 124), bits); }
    // 0x73c700: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c704: 0x10000269  b           . + 4 + (0x269 << 2)
    ctx->pc = 0x73C704u;
    {
        const bool branch_taken_0x73c704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C704u;
        // 0x73c708: 0xe6410080  swc1        $f1, 0x80($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c704) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C70Cu;
label_73c70c:
    // 0x73c70c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c710: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x73c710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x73c714: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x73c714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x73c718: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x73c718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x73c71c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x73c71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x73c720: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73c720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73c724: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73C724u;
    {
        const bool branch_taken_0x73c724 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x73C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C724u;
        // 0x73c728: 0xae43001c  sw          $v1, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c724) {
            ctx->pc = 0x73C734u;
            goto label_73c734;
        }
    }
    ctx->pc = 0x73C72Cu;
    // 0x73c72c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73C72Cu;
    {
        const bool branch_taken_0x73c72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C72Cu;
        // 0x73c730: 0xae550024  sw          $s5, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c72c) {
            ctx->pc = 0x73C738u;
            goto label_73c738;
        }
    }
    ctx->pc = 0x73C734u;
label_73c734:
    // 0x73c734: 0xae440024  sw          $a0, 0x24($s2)
    ctx->pc = 0x73c734u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 4));
label_73c738:
    // 0x73c738: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73c738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73c73c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73c73cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x73c740: 0xc16c3f8  jal         func_5B0FE0
    ctx->pc = 0x73C740u;
    SET_GPR_U32(ctx, 31, 0x73C748u);
    ctx->pc = 0x73C744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C740u;
    // 0x73c744: 0x92450025  lbu         $a1, 0x25($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FE0u, 0x73C740u, 0x73C748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C748u;
label_73c748:
    // 0x73c748: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73c748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73c74c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73c74cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x73c750: 0xc16c3d8  jal         func_5B0F60
    ctx->pc = 0x73C750u;
    SET_GPR_U32(ctx, 31, 0x73C758u);
    ctx->pc = 0x73C754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C750u;
    // 0x73c754: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F60u, 0x73C750u, 0x73C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C758u;
label_73c758:
    // 0x73c758: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73C758u;
    {
        const bool branch_taken_0x73c758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C758u;
        // 0x73c75c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c758) {
            ctx->pc = 0x73C76Cu;
            goto label_73c76c;
        }
    }
    ctx->pc = 0x73C760u;
    // 0x73c760: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x73c760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c764: 0xc16c3dc  jal         func_5B0F70
    ctx->pc = 0x73C764u;
    SET_GPR_U32(ctx, 31, 0x73C76Cu);
    ctx->pc = 0x73C768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C764u;
    // 0x73c768: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F70u, 0x73C764u, 0x73C76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C76Cu;
label_73c76c:
    // 0x73c76c: 0x92420070  lbu         $v0, 0x70($s2)
    ctx->pc = 0x73c76cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x73c770: 0x5440024e  bnel        $v0, $zero, . + 4 + (0x24E << 2)
    ctx->pc = 0x73C770u;
    {
        const bool branch_taken_0x73c770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73c770) {
            ctx->pc = 0x73C774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C770u;
            // 0x73c774: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C778u;
    // 0x73c778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73c778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c77c: 0xa2420070  sb          $v0, 0x70($s2)
    ctx->pc = 0x73c77cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 112), (uint8_t)GPR_U32(ctx, 2));
    // 0x73c780: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73c780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c784: 0xe6400064  swc1        $f0, 0x64($s2)
    ctx->pc = 0x73c784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 100), bits); }
    // 0x73c788: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x73c788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c78c: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x73C78Cu;
    {
        const bool branch_taken_0x73c78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C78Cu;
        // 0x73c790: 0xe6410060  swc1        $f1, 0x60($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c78c) {
            ctx->pc = 0x73C54Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_73c54c;
        }
    }
    ctx->pc = 0x73C794u;
label_73c794:
    // 0x73c794: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c798: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73c798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c79c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x73c79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x73c7a0: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73c7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73c7a4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73c7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c7a8: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x73c7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x73c7ac: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c7acu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c7b0: 0xa244008c  sb          $a0, 0x8C($s2)
    ctx->pc = 0x73c7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 140), (uint8_t)GPR_U32(ctx, 4));
    // 0x73c7b4: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x73c7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x73c7b8: 0xa244008e  sb          $a0, 0x8E($s2)
    ctx->pc = 0x73c7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 142), (uint8_t)GPR_U32(ctx, 4));
    // 0x73c7bc: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c7c0: 0xe640007c  swc1        $f0, 0x7C($s2)
    ctx->pc = 0x73c7c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 124), bits); }
    // 0x73c7c4: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c7c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x73C7C8u;
    {
        const bool branch_taken_0x73c7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C7C8u;
        // 0x73c7cc: 0xe6410080  swc1        $f1, 0x80($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c7c8) {
            ctx->pc = 0x73C7D8u;
            goto label_73c7d8;
        }
    }
    ctx->pc = 0x73C7D0u;
label_73c7d0:
    // 0x73c7d0: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x73c7d0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c7d4: 0xae550028  sw          $s5, 0x28($s2)
    ctx->pc = 0x73c7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 21));
label_73c7d8:
    // 0x73c7d8: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73c7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c7dc: 0xe6400050  swc1        $f0, 0x50($s2)
    ctx->pc = 0x73c7dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
    // 0x73c7e0: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73c7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c7e4: 0x10000231  b           . + 4 + (0x231 << 2)
    ctx->pc = 0x73C7E4u;
    {
        const bool branch_taken_0x73c7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C7E4u;
        // 0x73c7e8: 0xe6410054  swc1        $f1, 0x54($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c7e4) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C7ECu;
label_73c7ec:
    // 0x73c7ec: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x73c7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c7f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c7f4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x73c7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c7f8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x73c7f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x73c7fc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x73c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x73c800: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x73c800u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x73c804: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x73c804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x73c808: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73C808u;
    {
        const bool branch_taken_0x73c808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73C80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C808u;
        // 0x73c80c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c808) {
            ctx->pc = 0x73C82Cu;
            goto label_73c82c;
        }
    }
    ctx->pc = 0x73C810u;
    // 0x73c810: 0xc640008c  lwc1        $f0, 0x8C($s2)
    ctx->pc = 0x73c810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c814: 0xc6410090  lwc1        $f1, 0x90($s2)
    ctx->pc = 0x73c814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c818: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x73c818u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x73c81c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x73c81cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x73c820: 0xe640008c  swc1        $f0, 0x8C($s2)
    ctx->pc = 0x73c820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 140), bits); }
    // 0x73c824: 0x10000221  b           . + 4 + (0x221 << 2)
    ctx->pc = 0x73C824u;
    {
        const bool branch_taken_0x73c824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C824u;
        // 0x73c828: 0xe6410090  swc1        $f1, 0x90($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c824) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C82Cu;
label_73c82c:
    // 0x73c82c: 0x1060021f  beqz        $v1, . + 4 + (0x21F << 2)
    ctx->pc = 0x73C82Cu;
    {
        const bool branch_taken_0x73c82c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C82Cu;
        // 0x73c830: 0x2c620005  sltiu       $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c82c) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C834u;
    // 0x73c834: 0x1040021e  beqz        $v0, . + 4 + (0x21E << 2)
    ctx->pc = 0x73C834u;
    {
        const bool branch_taken_0x73c834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C834u;
        // 0x73c838: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c834) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C83Cu;
    // 0x73c83c: 0xc6410074  lwc1        $f1, 0x74($s2)
    ctx->pc = 0x73c83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c840: 0xc6420078  lwc1        $f2, 0x78($s2)
    ctx->pc = 0x73c840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x73c844: 0xc643007c  lwc1        $f3, 0x7C($s2)
    ctx->pc = 0x73c844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x73c848: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x73c848u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x73c84c: 0xc6400080  lwc1        $f0, 0x80($s2)
    ctx->pc = 0x73c84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73c850: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x73c850u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x73c854: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x73c854u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x73c858: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x73c858u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x73c85c: 0xe6410074  swc1        $f1, 0x74($s2)
    ctx->pc = 0x73c85cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    // 0x73c860: 0xe6420078  swc1        $f2, 0x78($s2)
    ctx->pc = 0x73c860u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 120), bits); }
    // 0x73c864: 0xe643007c  swc1        $f3, 0x7C($s2)
    ctx->pc = 0x73c864u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 124), bits); }
    // 0x73c868: 0x10000211  b           . + 4 + (0x211 << 2)
    ctx->pc = 0x73C868u;
    {
        const bool branch_taken_0x73c868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C868u;
        // 0x73c86c: 0xe6400080  swc1        $f0, 0x80($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c868) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C870u;
label_73c870:
    // 0x73c870: 0xc1ce20e  jal         func_738838
    ctx->pc = 0x73C870u;
    SET_GPR_U32(ctx, 31, 0x73C878u);
    ctx->pc = 0x738838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x738838u, 0x73C870u, 0x73C878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C878u;
label_73c878:
    // 0x73c878: 0x1000020c  b           . + 4 + (0x20C << 2)
    ctx->pc = 0x73C878u;
    {
        const bool branch_taken_0x73c878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C878u;
        // 0x73c87c: 0xaf82cd14  sw          $v0, -0x32EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c878) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C880u;
label_73c880:
    // 0x73c880: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c884: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x73c884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x73c888: 0x10000208  b           . + 4 + (0x208 << 2)
    ctx->pc = 0x73C888u;
    {
        const bool branch_taken_0x73c888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C888u;
        // 0x73c88c: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c888) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C890u;
label_73c890:
    // 0x73c890: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c894: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x73c894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x73c898: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73c898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73c89c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73c89cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x73c8a0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x73c8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c8a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73c8a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73c8a8: 0xc16c3d8  jal         func_5B0F60
    ctx->pc = 0x73C8A8u;
    SET_GPR_U32(ctx, 31, 0x73C8B0u);
    ctx->pc = 0x73C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C8A8u;
    // 0x73c8ac: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F60u, 0x73C8A8u, 0x73C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C8B0u;
label_73c8b0:
    // 0x73c8b0: 0x104001fe  beqz        $v0, . + 4 + (0x1FE << 2)
    ctx->pc = 0x73C8B0u;
    {
        const bool branch_taken_0x73c8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C8B0u;
        // 0x73c8b4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c8b0) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C8B8u;
    // 0x73c8b8: 0x83c3001a  lb          $v1, 0x1A($fp)
    ctx->pc = 0x73c8b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
    // 0x73c8bc: 0x146201fc  bne         $v1, $v0, . + 4 + (0x1FC << 2)
    ctx->pc = 0x73C8BCu;
    {
        const bool branch_taken_0x73c8bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73C8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C8BCu;
        // 0x73c8c0: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c8bc) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C8C4u;
    // 0x73c8c4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73c8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73c8c8: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x73c8cc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x73c8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c8d0: 0xc16c3dc  jal         func_5B0F70
    ctx->pc = 0x73C8D0u;
    SET_GPR_U32(ctx, 31, 0x73C8D8u);
    ctx->pc = 0x73C8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C8D0u;
    // 0x73c8d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F70u, 0x73C8D0u, 0x73C8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C8D8u;
label_73c8d8:
    // 0x73c8d8: 0x100001f5  b           . + 4 + (0x1F5 << 2)
    ctx->pc = 0x73C8D8u;
    {
        const bool branch_taken_0x73c8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C8D8u;
        // 0x73c8dc: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c8d8) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C8E0u;
label_73c8e0:
    // 0x73c8e0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73c8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73c8e4: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73c8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x73c8e8: 0xc16c3d8  jal         func_5B0F60
    ctx->pc = 0x73C8E8u;
    SET_GPR_U32(ctx, 31, 0x73C8F0u);
    ctx->pc = 0x73C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C8E8u;
    // 0x73c8ec: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F60u, 0x73C8E8u, 0x73C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C8F0u;
label_73c8f0:
    // 0x73c8f0: 0x104001ee  beqz        $v0, . + 4 + (0x1EE << 2)
    ctx->pc = 0x73C8F0u;
    {
        const bool branch_taken_0x73c8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C8F0u;
        // 0x73c8f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c8f0) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C8F8u;
    // 0x73c8f8: 0x83c3001a  lb          $v1, 0x1A($fp)
    ctx->pc = 0x73c8f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
    // 0x73c8fc: 0x146201ec  bne         $v1, $v0, . + 4 + (0x1EC << 2)
    ctx->pc = 0x73C8FCu;
    {
        const bool branch_taken_0x73c8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C8FCu;
        // 0x73c900: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c8fc) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C904u;
    // 0x73c904: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73c904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73c908: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73c908u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x73c90c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x73c90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73c910: 0xc16c3dc  jal         func_5B0F70
    ctx->pc = 0x73C910u;
    SET_GPR_U32(ctx, 31, 0x73C918u);
    ctx->pc = 0x73C914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73C910u;
    // 0x73c914: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F70u, 0x73C910u, 0x73C918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73C918u;
label_73c918:
    // 0x73c918: 0x100001e5  b           . + 4 + (0x1E5 << 2)
    ctx->pc = 0x73C918u;
    {
        const bool branch_taken_0x73c918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C918u;
        // 0x73c91c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c918) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C920u;
label_73c920:
    // 0x73c920: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73c920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73c924: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x73c924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x73c928: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73c928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73c92c: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73c92cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73c930: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73c930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73c934: 0x100001dd  b           . + 4 + (0x1DD << 2)
    ctx->pc = 0x73C934u;
    {
        const bool branch_taken_0x73c934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C934u;
        // 0x73c938: 0xae43003c  sw          $v1, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c934) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C93Cu;
label_73c93c:
    // 0x73c93c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x73c93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x73c940: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73c940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c944: 0x106401da  beq         $v1, $a0, . + 4 + (0x1DA << 2)
    ctx->pc = 0x73C944u;
    {
        const bool branch_taken_0x73c944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x73C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C944u;
        // 0x73c948: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c944) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C94Cu;
    // 0x73c94c: 0x106001d7  beqz        $v1, . + 4 + (0x1D7 << 2)
    ctx->pc = 0x73C94Cu;
    {
        const bool branch_taken_0x73c94c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C94Cu;
        // 0x73c950: 0x2c620005  sltiu       $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c94c) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C954u;
    // 0x73c954: 0x104001d5  beqz        $v0, . + 4 + (0x1D5 << 2)
    ctx->pc = 0x73C954u;
    {
        const bool branch_taken_0x73c954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C954u;
        // 0x73c958: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c954) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C95Cu;
    // 0x73c95c: 0x504001d3  beql        $v0, $zero, . + 4 + (0x1D3 << 2)
    ctx->pc = 0x73C95Cu;
    {
        const bool branch_taken_0x73c95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73c95c) {
            ctx->pc = 0x73C960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73C95Cu;
            // 0x73c960: 0xa244008d  sb          $a0, 0x8D($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 141), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C964u;
    // 0x73c964: 0x100001d2  b           . + 4 + (0x1D2 << 2)
    ctx->pc = 0x73C964u;
    {
        const bool branch_taken_0x73c964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C964u;
        // 0x73c968: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c964) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C96Cu;
label_73c96c:
    // 0x73c96c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x73c96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x73c970: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73c970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73c974: 0x144001cd  bnez        $v0, . + 4 + (0x1CD << 2)
    ctx->pc = 0x73C974u;
    {
        const bool branch_taken_0x73c974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C974u;
        // 0x73c978: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c974) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73C97Cu;
    // 0x73c97c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x73c97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x73c980: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x73c980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x73c984: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x73c984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x73c988: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x73c988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73c98c: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x73c98cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x73c990: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x73c990u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c994: 0x0  nop
    ctx->pc = 0x73c994u;
    // NOP
    // 0x73c998: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x73C998u;
    {
        const bool branch_taken_0x73c998 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C998u;
        // 0x73c99c: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c998) {
            ctx->pc = 0x73C9BCu;
            goto label_73c9bc;
        }
    }
    ctx->pc = 0x73C9A0u;
    // 0x73c9a0: 0x148301c3  bne         $a0, $v1, . + 4 + (0x1C3 << 2)
    ctx->pc = 0x73C9A0u;
    {
        const bool branch_taken_0x73c9a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x73C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C9A0u;
        // 0x73c9a4: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c9a0) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C9A8u;
    // 0x73c9a8: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x73c9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x73c9ac: 0x144001c0  bnez        $v0, . + 4 + (0x1C0 << 2)
    ctx->pc = 0x73C9ACu;
    {
        const bool branch_taken_0x73c9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C9ACu;
        // 0x73c9b0: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c9ac) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C9B4u;
    // 0x73c9b4: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x73C9B4u;
    {
        const bool branch_taken_0x73c9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C9B4u;
        // 0x73c9b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c9b4) {
            ctx->pc = 0x73CE04u;
            goto label_73ce04;
        }
    }
    ctx->pc = 0x73C9BCu;
label_73c9bc:
    // 0x73c9bc: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x73c9bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x73c9c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x73c9c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73c9c4: 0x0  nop
    ctx->pc = 0x73c9c4u;
    // NOP
    // 0x73c9c8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x73C9C8u;
    {
        const bool branch_taken_0x73c9c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C9C8u;
        // 0x73c9cc: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c9c8) {
            ctx->pc = 0x73C9F0u;
            goto label_73c9f0;
        }
    }
    ctx->pc = 0x73C9D0u;
    // 0x73c9d0: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x73c9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x73c9d4: 0x146401b6  bne         $v1, $a0, . + 4 + (0x1B6 << 2)
    ctx->pc = 0x73C9D4u;
    {
        const bool branch_taken_0x73c9d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x73C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C9D4u;
        // 0x73c9d8: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c9d4) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C9DCu;
    // 0x73c9dc: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x73c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x73c9e0: 0x144001b3  bnez        $v0, . + 4 + (0x1B3 << 2)
    ctx->pc = 0x73C9E0u;
    {
        const bool branch_taken_0x73c9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C9E0u;
        // 0x73c9e4: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c9e0) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C9E8u;
    // 0x73c9e8: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x73C9E8u;
    {
        const bool branch_taken_0x73c9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C9E8u;
        // 0x73c9ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c9e8) {
            ctx->pc = 0x73CE2Cu;
            goto label_73ce2c;
        }
    }
    ctx->pc = 0x73C9F0u;
label_73c9f0:
    // 0x73c9f0: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x73c9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x73c9f4: 0x146001ae  bnez        $v1, . + 4 + (0x1AE << 2)
    ctx->pc = 0x73C9F4u;
    {
        const bool branch_taken_0x73c9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x73C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73C9F4u;
        // 0x73c9f8: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73c9f4) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73C9FCu;
    // 0x73c9fc: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x73c9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x73ca00: 0x548001ac  bnel        $a0, $zero, . + 4 + (0x1AC << 2)
    ctx->pc = 0x73CA00u;
    {
        const bool branch_taken_0x73ca00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x73ca00) {
            ctx->pc = 0x73CA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CA00u;
            // 0x73ca04: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0B4u;
            goto label_73d0b4;
        }
    }
    ctx->pc = 0x73CA08u;
    // 0x73ca08: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x73ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x73ca0c: 0x100001a7  b           . + 4 + (0x1A7 << 2)
    ctx->pc = 0x73CA0Cu;
    {
        const bool branch_taken_0x73ca0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CA0Cu;
        // 0x73ca10: 0xae420078  sw          $v0, 0x78($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ca0c) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CA14u;
label_73ca14:
    // 0x73ca14: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x73ca14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x73ca18: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x73ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x73ca1c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73CA1Cu;
    {
        const bool branch_taken_0x73ca1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CA1Cu;
        // 0x73ca20: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ca1c) {
            ctx->pc = 0x73CA34u;
            goto label_73ca34;
        }
    }
    ctx->pc = 0x73CA24u;
    // 0x73ca24: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x73CA24u;
    {
        const bool branch_taken_0x73ca24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CA24u;
        // 0x73ca28: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ca24) {
            ctx->pc = 0x73CA40u;
            goto label_73ca40;
        }
    }
    ctx->pc = 0x73CA2Cu;
    // 0x73ca2c: 0x100001a1  b           . + 4 + (0x1A1 << 2)
    ctx->pc = 0x73CA2Cu;
    {
        const bool branch_taken_0x73ca2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CA2Cu;
        // 0x73ca30: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ca2c) {
            ctx->pc = 0x73D0B4u;
            goto label_73d0b4;
        }
    }
    ctx->pc = 0x73CA34u;
label_73ca34:
    // 0x73ca34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73ca34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73ca38: 0x1000019c  b           . + 4 + (0x19C << 2)
    ctx->pc = 0x73CA38u;
    {
        const bool branch_taken_0x73ca38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CA38u;
        // 0x73ca3c: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ca38) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CA40u;
label_73ca40:
    // 0x73ca40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73ca40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73ca44: 0x10000199  b           . + 4 + (0x199 << 2)
    ctx->pc = 0x73CA44u;
    {
        const bool branch_taken_0x73ca44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CA44u;
        // 0x73ca48: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ca44) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CA4Cu;
label_73ca4c:
    // 0x73ca4c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73ca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73ca50: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x73ca50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x73ca54: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x73ca54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x73ca58: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73ca58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73ca5c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73ca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73ca60: 0xae430034  sw          $v1, 0x34($s2)
    ctx->pc = 0x73ca60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 3));
    // 0x73ca64: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x73ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x73ca68: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x73ca68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x73ca6c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73ca6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73ca70: 0xe6400048  swc1        $f0, 0x48($s2)
    ctx->pc = 0x73ca70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 72), bits); }
    // 0x73ca74: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73ca74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73ca78: 0x1444018c  bne         $v0, $a0, . + 4 + (0x18C << 2)
    ctx->pc = 0x73CA78u;
    {
        const bool branch_taken_0x73ca78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x73CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CA78u;
        // 0x73ca7c: 0xe641004c  swc1        $f1, 0x4C($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ca78) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CA80u;
    // 0x73ca80: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73CA80u;
    SET_GPR_U32(ctx, 31, 0x73CA88u);
    ctx->pc = 0x73CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CA80u;
    // 0x73ca84: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73CA80u, 0x73CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CA88u;
label_73ca88:
    // 0x73ca88: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x73ca88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73ca8c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x73ca8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x73ca90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73ca90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73ca94: 0x0  nop
    ctx->pc = 0x73ca94u;
    // NOP
    // 0x73ca98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73ca98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73ca9c: 0x0  nop
    ctx->pc = 0x73ca9cu;
    // NOP
    // 0x73caa0: 0x45000182  bc1f        . + 4 + (0x182 << 2)
    ctx->pc = 0x73CAA0u;
    {
        const bool branch_taken_0x73caa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CAA0u;
        // 0x73caa4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73caa0) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CAA8u;
    // 0x73caa8: 0x10000180  b           . + 4 + (0x180 << 2)
    ctx->pc = 0x73CAA8u;
    {
        const bool branch_taken_0x73caa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CAA8u;
        // 0x73caac: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73caa8) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CAB0u;
label_73cab0:
    // 0x73cab0: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73cab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73cab4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73cab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73cab8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73cab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73cabc: 0x0  nop
    ctx->pc = 0x73cabcu;
    // NOP
    // 0x73cac0: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
    ctx->pc = 0x73CAC0u;
    {
        const bool branch_taken_0x73cac0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73cac0) {
            ctx->pc = 0x73CAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CAC0u;
            // 0x73cac4: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73CB40u;
            goto label_73cb40;
        }
    }
    ctx->pc = 0x73CAC8u;
    // 0x73cac8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x73CAC8u;
    SET_GPR_U32(ctx, 31, 0x73CAD0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x73CAC8u, 0x73CAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CAD0u;
label_73cad0:
    // 0x73cad0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x73CAD0u;
    SET_GPR_U32(ctx, 31, 0x73CAD8u);
    ctx->pc = 0x73CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CAD0u;
    // 0x73cad4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73CAD0u, 0x73CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CAD8u;
label_73cad8:
    // 0x73cad8: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x73CAD8u;
    SET_GPR_U32(ctx, 31, 0x73CAE0u);
    ctx->pc = 0x73CADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CAD8u;
    // 0x73cadc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x73CAD8u, 0x73CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CAE0u;
label_73cae0:
    // 0x73cae0: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x73CAE0u;
    {
        const bool branch_taken_0x73cae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73cae0) {
            ctx->pc = 0x73CAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CAE0u;
            // 0x73cae4: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73CB40u;
            goto label_73cb40;
        }
    }
    ctx->pc = 0x73CAE8u;
    // 0x73cae8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73CAE8u;
    SET_GPR_U32(ctx, 31, 0x73CAF0u);
    ctx->pc = 0x73CAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CAE8u;
    // 0x73caec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73CAE8u, 0x73CAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CAF0u;
label_73caf0:
    // 0x73caf0: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x73caf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x73caf4: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x73CAF4u;
    {
        const bool branch_taken_0x73caf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x73caf4) {
            ctx->pc = 0x73CAF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CAF4u;
            // 0x73caf8: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73CB40u;
            goto label_73cb40;
        }
    }
    ctx->pc = 0x73CAFCu;
    // 0x73cafc: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x73cafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73cb00: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x73cb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x73cb04: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x73CB04u;
    {
        const bool branch_taken_0x73cb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73cb04) {
            ctx->pc = 0x73CB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CB04u;
            // 0x73cb08: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73CB40u;
            goto label_73cb40;
        }
    }
    ctx->pc = 0x73CB0Cu;
    // 0x73cb0c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73cb0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73cb10: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x73cb10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x73cb14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73cb14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73cb18: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x73cb18u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x73cb1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73cb1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73cb20: 0x0  nop
    ctx->pc = 0x73cb20u;
    // NOP
    // 0x73cb24: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x73CB24u;
    {
        const bool branch_taken_0x73cb24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CB24u;
        // 0x73cb28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cb24) {
            ctx->pc = 0x73CB3Cu;
            goto label_73cb3c;
        }
    }
    ctx->pc = 0x73CB2Cu;
    // 0x73cb2c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x73cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x73cb30: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x73CB30u;
    {
        const bool branch_taken_0x73cb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CB30u;
        // 0x73cb34: 0x34820010  ori         $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cb30) {
            ctx->pc = 0x73CB3Cu;
            goto label_73cb3c;
        }
    }
    ctx->pc = 0x73CB38u;
    // 0x73cb38: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73cb38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_73cb3c:
    // 0x73cb3c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73cb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73cb40:
    // 0x73cb40: 0xe6400068  swc1        $f0, 0x68($s2)
    ctx->pc = 0x73cb40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 104), bits); }
    // 0x73cb44: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73cb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73cb48: 0xe641006c  swc1        $f1, 0x6C($s2)
    ctx->pc = 0x73cb48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 108), bits); }
    // 0x73cb4c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x73cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x73cb50: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x73cb50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
label_73cb54:
    // 0x73cb54: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73cb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73cb58: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x73cb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x73cb5c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73cb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73cb60: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x73cb60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x73cb64: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x73cb64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x73cb68: 0x9622001c  lhu         $v0, 0x1C($s1)
    ctx->pc = 0x73cb68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x73cb6c: 0x54430029  bnel        $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x73CB6Cu;
    {
        const bool branch_taken_0x73cb6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73cb6c) {
            ctx->pc = 0x73CB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CB6Cu;
            // 0x73cb70: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73CC14u;
            goto label_73cc14;
        }
    }
    ctx->pc = 0x73CB74u;
    // 0x73cb74: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x73cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x73cb78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73CB78u;
    {
        const bool branch_taken_0x73cb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CB78u;
        // 0x73cb7c: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cb78) {
            ctx->pc = 0x73CB90u;
            goto label_73cb90;
        }
    }
    ctx->pc = 0x73CB80u;
    // 0x73cb80: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x73cb80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x73cb84: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73cb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73cb88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x73CB88u;
    {
        const bool branch_taken_0x73cb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CB88u;
        // 0x73cb8c: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cb88) {
            ctx->pc = 0x73CBACu;
            goto label_73cbac;
        }
    }
    ctx->pc = 0x73CB90u;
label_73cb90:
    // 0x73cb90: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x73cb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x73cb94: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73cb94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73cb98: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73cb98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73cb9c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73cb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73cba0: 0xe6400068  swc1        $f0, 0x68($s2)
    ctx->pc = 0x73cba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 104), bits); }
    // 0x73cba4: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73cba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73cba8: 0xe641006c  swc1        $f1, 0x6C($s2)
    ctx->pc = 0x73cba8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 108), bits); }
label_73cbac:
    // 0x73cbac: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x73cbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x73cbb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73cbb4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x73CBB4u;
    {
        const bool branch_taken_0x73cbb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73cbb4) {
            ctx->pc = 0x73CC18u;
            goto label_73cc18;
        }
    }
    ctx->pc = 0x73CBBCu;
    // 0x73cbbc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73cbc0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x73CBC0u;
    {
        const bool branch_taken_0x73cbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CBC0u;
        // 0x73cbc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cbc0) {
            ctx->pc = 0x73CC18u;
            goto label_73cc18;
        }
    }
    ctx->pc = 0x73CBC8u;
    // 0x73cbc8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x73cbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x73cbcc: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x73CBCCu;
    {
        const bool branch_taken_0x73cbcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x73cbcc) {
            ctx->pc = 0x73CC18u;
            goto label_73cc18;
        }
    }
    ctx->pc = 0x73CBD4u;
    // 0x73cbd4: 0x8e43007c  lw          $v1, 0x7C($s2)
    ctx->pc = 0x73cbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 124)));
    // 0x73cbd8: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x73CBD8u;
    {
        const bool branch_taken_0x73cbd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CBD8u;
        // 0x73cbdc: 0x31a02  srl         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cbd8) {
            ctx->pc = 0x73CC10u;
            goto label_73cc10;
        }
    }
    ctx->pc = 0x73CBE0u;
    // 0x73cbe0: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x73cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x73cbe4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x73cbe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x73cbe8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x73cbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x73cbec: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x73CBECu;
    {
        const bool branch_taken_0x73cbec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73cbec) {
            ctx->pc = 0x73CBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CBECu;
            // 0x73cbf0: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73CC14u;
            goto label_73cc14;
        }
    }
    ctx->pc = 0x73CBF4u;
    // 0x73cbf4: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73cbf8: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x73cbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x73cbfc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x73cbfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x73cc00: 0xac242cf8  sw          $a0, 0x2CF8($at)
    ctx->pc = 0x73cc00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912CF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912CF8u, _value); } while (0);
    // 0x73cc04: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73cc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73cc08: 0xae44007c  sw          $a0, 0x7C($s2)
    ctx->pc = 0x73cc08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 4));
    // 0x73cc0c: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73cc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_73cc10:
    // 0x73cc10: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x73cc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_73cc14:
    // 0x73cc14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73cc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73cc18:
    // 0x73cc18: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x73CC18u;
    {
        const bool branch_taken_0x73cc18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73cc18) {
            ctx->pc = 0x73CC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CC18u;
            // 0x73cc1c: 0x8e430074  lw          $v1, 0x74($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73CC40u;
            goto label_73cc40;
        }
    }
    ctx->pc = 0x73CC20u;
    // 0x73cc20: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x73CC20u;
    {
        const bool branch_taken_0x73cc20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CC20u;
        // 0x73cc24: 0x2c620005  sltiu       $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cc20) {
            ctx->pc = 0x73CCF4u;
            goto label_73ccf4;
        }
    }
    ctx->pc = 0x73CC28u;
    // 0x73cc28: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x73CC28u;
    {
        const bool branch_taken_0x73cc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CC28u;
        // 0x73cc2c: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cc28) {
            ctx->pc = 0x73CCF4u;
            goto label_73ccf4;
        }
    }
    ctx->pc = 0x73CC30u;
    // 0x73cc30: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x73CC30u;
    {
        const bool branch_taken_0x73cc30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73cc30) {
            ctx->pc = 0x73CC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CC30u;
            // 0x73cc34: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73CCF8u;
            goto label_73ccf8;
        }
    }
    ctx->pc = 0x73CC38u;
    // 0x73cc38: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x73CC38u;
    {
        const bool branch_taken_0x73cc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CC38u;
        // 0x73cc3c: 0x9623001c  lhu         $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cc38) {
            ctx->pc = 0x73CC9Cu;
            goto label_73cc9c;
        }
    }
    ctx->pc = 0x73CC40u;
label_73cc40:
    // 0x73cc40: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x73cc40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x73cc44: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x73CC44u;
    {
        const bool branch_taken_0x73cc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CC44u;
        // 0x73cc48: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cc44) {
            ctx->pc = 0x73CC88u;
            goto label_73cc88;
        }
    }
    ctx->pc = 0x73CC4Cu;
    // 0x73cc4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73cc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x73cc50: 0x2442a2b0  addiu       $v0, $v0, -0x5D50
    ctx->pc = 0x73cc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943408));
    // 0x73cc54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73cc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73cc58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73cc58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73cc5c: 0x800008  jr          $a0
    ctx->pc = 0x73CC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73CC64u: goto label_73cc64;
            case 0x73CC7Cu: goto label_73cc7c;
            case 0x73CC88u: goto label_73cc88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73CC5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73CC64u;
label_73cc64:
    // 0x73cc64: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x73cc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73cc68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73cc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73cc6c: 0xae420074  sw          $v0, 0x74($s2)
    ctx->pc = 0x73cc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
    // 0x73cc70: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x73cc70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x73cc74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x73CC74u;
    {
        const bool branch_taken_0x73cc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CC74u;
        // 0x73cc78: 0xae430044  sw          $v1, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cc74) {
            ctx->pc = 0x73CC88u;
            goto label_73cc88;
        }
    }
    ctx->pc = 0x73CC7Cu;
label_73cc7c:
    // 0x73cc7c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73cc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73cc80: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x73cc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x73cc84: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73cc84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_73cc88:
    // 0x73cc88: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73cc88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73cc8c: 0xc6410090  lwc1        $f1, 0x90($s2)
    ctx->pc = 0x73cc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73cc90: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x73cc90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x73cc94: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x73CC94u;
    {
        const bool branch_taken_0x73cc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CC94u;
        // 0x73cc98: 0xe64000ac  swc1        $f0, 0xAC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cc94) {
            ctx->pc = 0x73CCF4u;
            goto label_73ccf4;
        }
    }
    ctx->pc = 0x73CC9Cu;
label_73cc9c:
    // 0x73cc9c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x73cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x73cca0: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x73CCA0u;
    {
        const bool branch_taken_0x73cca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73cca0) {
            ctx->pc = 0x73CCA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CCA0u;
            // 0x73cca4: 0xc6410080  lwc1        $f1, 0x80($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73CCC8u;
            goto label_73ccc8;
        }
    }
    ctx->pc = 0x73CCA8u;
    // 0x73cca8: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73cca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73ccac: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x73ccacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x73ccb0: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73ccb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73ccb4: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73ccb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73ccb8: 0xe6400088  swc1        $f0, 0x88($s2)
    ctx->pc = 0x73ccb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 136), bits); }
    // 0x73ccbc: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x73ccbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73ccc0: 0xe6410084  swc1        $f1, 0x84($s2)
    ctx->pc = 0x73ccc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 132), bits); }
    // 0x73ccc4: 0xc6410080  lwc1        $f1, 0x80($s2)
    ctx->pc = 0x73ccc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73ccc8:
    // 0x73ccc8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x73ccc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x73cccc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x73ccccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x73ccd0: 0x0  nop
    ctx->pc = 0x73ccd0u;
    // NOP
    // 0x73ccd4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x73ccd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73ccd8: 0x0  nop
    ctx->pc = 0x73ccd8u;
    // NOP
    // 0x73ccdc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x73CCDCu;
    {
        const bool branch_taken_0x73ccdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CCDCu;
        // 0x73cce0: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ccdc) {
            ctx->pc = 0x73CCECu;
            goto label_73ccec;
        }
    }
    ctx->pc = 0x73CCE4u;
    // 0x73cce4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73CCE4u;
    {
        const bool branch_taken_0x73cce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CCE4u;
        // 0x73cce8: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cce4) {
            ctx->pc = 0x73CCF0u;
            goto label_73ccf0;
        }
    }
    ctx->pc = 0x73CCECu;
label_73ccec:
    // 0x73ccec: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x73ccecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_73ccf0:
    // 0x73ccf0: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x73ccf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
label_73ccf4:
    // 0x73ccf4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x73ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_73ccf8:
    // 0x73ccf8: 0x144000ed  bnez        $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x73CCF8u;
    {
        const bool branch_taken_0x73ccf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CCF8u;
        // 0x73ccfc: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ccf8) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73CD00u;
    // 0x73cd00: 0xc1264b6  jal         func_4992D8
    ctx->pc = 0x73CD00u;
    SET_GPR_U32(ctx, 31, 0x73CD08u);
    ctx->pc = 0x4992D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4992D8u, 0x73CD00u, 0x73CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CD08u;
label_73cd08:
    // 0x73cd08: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x73CD08u;
    {
        const bool branch_taken_0x73cd08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CD08u;
        // 0x73cd0c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cd08) {
            ctx->pc = 0x73CD5Cu;
            goto label_73cd5c;
        }
    }
    ctx->pc = 0x73CD10u;
    // 0x73cd10: 0xc1264b0  jal         func_4992C0
    ctx->pc = 0x73CD10u;
    SET_GPR_U32(ctx, 31, 0x73CD18u);
    ctx->pc = 0x73CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CD10u;
    // 0x73cd14: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4992C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4992C0u, 0x73CD10u, 0x73CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CD18u;
label_73cd18:
    // 0x73cd18: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x73cd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73cd1c: 0xc6220010  lwc1        $f2, 0x10($s1)
    ctx->pc = 0x73cd1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x73cd20: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x73cd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73cd24: 0xc6230014  lwc1        $f3, 0x14($s1)
    ctx->pc = 0x73cd24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x73cd28: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x73cd28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x73cd2c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x73cd2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x73cd30: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x73cd30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x73cd34: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x73cd34u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x73cd38: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x73cd38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x73cd3c: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x73cd3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x73cd40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x73cd40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x73cd44: 0x46000004  c1          0x4
    ctx->pc = 0x73cd44u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x73cd48: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x73cd48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73cd4c: 0x0  nop
    ctx->pc = 0x73cd4cu;
    // NOP
    // 0x73cd50: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x73CD50u;
    {
        const bool branch_taken_0x73cd50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CD50u;
        // 0x73cd54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cd50) {
            ctx->pc = 0x73CD5Cu;
            goto label_73cd5c;
        }
    }
    ctx->pc = 0x73CD58u;
    // 0x73cd58: 0xa24200be  sb          $v0, 0xBE($s2)
    ctx->pc = 0x73cd58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 190), (uint8_t)GPR_U32(ctx, 2));
label_73cd5c:
    // 0x73cd5c: 0xc1264bc  jal         func_4992F0
    ctx->pc = 0x73CD5Cu;
    SET_GPR_U32(ctx, 31, 0x73CD64u);
    ctx->pc = 0x4992F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4992F0u, 0x73CD5Cu, 0x73CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CD64u;
label_73cd64:
    // 0x73cd64: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x73CD64u;
    {
        const bool branch_taken_0x73cd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CD64u;
        // 0x73cd68: 0x27a40048  addiu       $a0, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cd64) {
            ctx->pc = 0x73CDB8u;
            goto label_73cdb8;
        }
    }
    ctx->pc = 0x73CD6Cu;
    // 0x73cd6c: 0xc1264b0  jal         func_4992C0
    ctx->pc = 0x73CD6Cu;
    SET_GPR_U32(ctx, 31, 0x73CD74u);
    ctx->pc = 0x73CD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CD6Cu;
    // 0x73cd70: 0x27a5004c  addiu       $a1, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4992C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4992C0u, 0x73CD6Cu, 0x73CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CD74u;
label_73cd74:
    // 0x73cd74: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x73cd74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73cd78: 0xc6220010  lwc1        $f2, 0x10($s1)
    ctx->pc = 0x73cd78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x73cd7c: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x73cd7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73cd80: 0xc6230014  lwc1        $f3, 0x14($s1)
    ctx->pc = 0x73cd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x73cd84: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x73cd84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x73cd88: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x73cd88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x73cd8c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x73cd8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x73cd90: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x73cd90u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x73cd94: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x73cd94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x73cd98: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x73cd98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x73cd9c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x73cd9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x73cda0: 0x46000004  c1          0x4
    ctx->pc = 0x73cda0u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x73cda4: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x73cda4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73cda8: 0x0  nop
    ctx->pc = 0x73cda8u;
    // NOP
    // 0x73cdac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x73CDACu;
    {
        const bool branch_taken_0x73cdac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CDACu;
        // 0x73cdb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cdac) {
            ctx->pc = 0x73CDB8u;
            goto label_73cdb8;
        }
    }
    ctx->pc = 0x73CDB4u;
    // 0x73cdb4: 0xa24200bf  sb          $v0, 0xBF($s2)
    ctx->pc = 0x73cdb4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 191), (uint8_t)GPR_U32(ctx, 2));
label_73cdb8:
    // 0x73cdb8: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x73cdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73cdbc: 0xe6400068  swc1        $f0, 0x68($s2)
    ctx->pc = 0x73cdbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 104), bits); }
    // 0x73cdc0: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x73cdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73cdc4: 0xe641006c  swc1        $f1, 0x6C($s2)
    ctx->pc = 0x73cdc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 108), bits); }
    // 0x73cdc8: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x73cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x73cdcc: 0x544000b8  bnel        $v0, $zero, . + 4 + (0xB8 << 2)
    ctx->pc = 0x73CDCCu;
    {
        const bool branch_taken_0x73cdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73cdcc) {
            ctx->pc = 0x73CDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CDCCu;
            // 0x73cdd0: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73CDD4u;
    // 0x73cdd4: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x73cdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x73cdd8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x73cdd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x73cddc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x73cddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x73cde0: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x73cde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73cde4: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x73cde4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x73cde8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x73cde8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73cdec: 0x0  nop
    ctx->pc = 0x73cdecu;
    // NOP
    // 0x73cdf0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x73CDF0u;
    {
        const bool branch_taken_0x73cdf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CDF0u;
        // 0x73cdf4: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cdf0) {
            ctx->pc = 0x73CE0Cu;
            goto label_73ce0c;
        }
    }
    ctx->pc = 0x73CDF8u;
    // 0x73cdf8: 0x146000ad  bnez        $v1, . + 4 + (0xAD << 2)
    ctx->pc = 0x73CDF8u;
    {
        const bool branch_taken_0x73cdf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x73CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CDF8u;
        // 0x73cdfc: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cdf8) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73CE00u;
    // 0x73ce00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73ce00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73ce04:
    // 0x73ce04: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x73CE04u;
    {
        const bool branch_taken_0x73ce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CE04u;
        // 0x73ce08: 0xae420078  sw          $v0, 0x78($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ce04) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CE0Cu;
label_73ce0c:
    // 0x73ce0c: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x73ce0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x73ce10: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x73ce10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73ce14: 0x0  nop
    ctx->pc = 0x73ce14u;
    // NOP
    // 0x73ce18: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x73CE18u;
    {
        const bool branch_taken_0x73ce18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CE18u;
        // 0x73ce1c: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ce18) {
            ctx->pc = 0x73CE34u;
            goto label_73ce34;
        }
    }
    ctx->pc = 0x73CE20u;
    // 0x73ce20: 0x148000a3  bnez        $a0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x73CE20u;
    {
        const bool branch_taken_0x73ce20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x73CE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CE20u;
        // 0x73ce24: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ce20) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73CE28u;
    // 0x73ce28: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x73ce28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_73ce2c:
    // 0x73ce2c: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x73CE2Cu;
    {
        const bool branch_taken_0x73ce2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CE2Cu;
        // 0x73ce30: 0xae420078  sw          $v0, 0x78($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ce2c) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CE34u;
label_73ce34:
    // 0x73ce34: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x73ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x73ce38: 0x1440009d  bnez        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x73CE38u;
    {
        const bool branch_taken_0x73ce38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CE38u;
        // 0x73ce3c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ce38) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73CE40u;
    // 0x73ce40: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x73ce40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x73ce44: 0x5460009b  bnel        $v1, $zero, . + 4 + (0x9B << 2)
    ctx->pc = 0x73CE44u;
    {
        const bool branch_taken_0x73ce44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x73ce44) {
            ctx->pc = 0x73CE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CE44u;
            // 0x73ce48: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0B4u;
            goto label_73d0b4;
        }
    }
    ctx->pc = 0x73CE4Cu;
    // 0x73ce4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73ce50: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x73CE50u;
    {
        const bool branch_taken_0x73ce50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CE50u;
        // 0x73ce54: 0xae420078  sw          $v0, 0x78($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ce50) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CE58u;
label_73ce58:
    // 0x73ce58: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x73ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x73ce5c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x73ce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x73ce60: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x73ce60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x73ce64: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x73CE64u;
    {
        const bool branch_taken_0x73ce64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73ce64) {
            ctx->pc = 0x73CED4u;
            goto label_73ced4;
        }
    }
    ctx->pc = 0x73CE6Cu;
    // 0x73ce6c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73ce6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73ce70: 0xc6410080  lwc1        $f1, 0x80($s2)
    ctx->pc = 0x73ce70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73ce74: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x73ce74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x73ce78: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x73ce78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x73ce7c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x73ce7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x73ce80: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x73ce80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x73ce84: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x73ce84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x73ce88: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x73ce88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x73ce8c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x73ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x73ce90: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x73ce90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73ce94: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x73ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x73ce98: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x73ce98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x73ce9c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x73ce9cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x73cea0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x73cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x73cea4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x73cea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73cea8: 0x0  nop
    ctx->pc = 0x73cea8u;
    // NOP
    // 0x73ceac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x73ceacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x73ceb0: 0x4500007e  bc1f        . + 4 + (0x7E << 2)
    ctx->pc = 0x73CEB0u;
    {
        const bool branch_taken_0x73ceb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CEB0u;
        // 0x73ceb4: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ceb0) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CEB8u;
    // 0x73ceb8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73ceb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73cebc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x73cebcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73cec0: 0x0  nop
    ctx->pc = 0x73cec0u;
    // NOP
    // 0x73cec4: 0x45000079  bc1f        . + 4 + (0x79 << 2)
    ctx->pc = 0x73CEC4u;
    {
        const bool branch_taken_0x73cec4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CEC4u;
        // 0x73cec8: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cec4) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CECCu;
    // 0x73cecc: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x73CECCu;
    {
        const bool branch_taken_0x73cecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CECCu;
        // 0x73ced0: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cecc) {
            ctx->pc = 0x73CF8Cu;
            goto label_73cf8c;
        }
    }
    ctx->pc = 0x73CED4u;
label_73ced4:
    // 0x73ced4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73CED4u;
    SET_GPR_U32(ctx, 31, 0x73CEDCu);
    ctx->pc = 0x73CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CED4u;
    // 0x73ced8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73CED4u, 0x73CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CEDCu;
label_73cedc:
    // 0x73cedc: 0x50400074  beql        $v0, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x73CEDCu;
    {
        const bool branch_taken_0x73cedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73cedc) {
            ctx->pc = 0x73CEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CEDCu;
            // 0x73cee0: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73CEE4u;
    // 0x73cee4: 0x90420b30  lbu         $v0, 0xB30($v0)
    ctx->pc = 0x73cee4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x73cee8: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x73CEE8u;
    {
        const bool branch_taken_0x73cee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CEE8u;
        // 0x73ceec: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cee8) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73CEF0u;
    // 0x73cef0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x73cef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x73cef4: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x73CEF4u;
    {
        const bool branch_taken_0x73cef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CEF4u;
        // 0x73cef8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cef4) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CEFCu;
label_73cefc:
    // 0x73cefc: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73cf00: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x73cf00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x73cf04: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x73CF04u;
    {
        const bool branch_taken_0x73cf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CF04u;
        // 0x73cf08: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cf04) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CF0Cu;
label_73cf0c:
    // 0x73cf0c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73cf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73cf10: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x73CF10u;
    {
        const bool branch_taken_0x73cf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CF10u;
        // 0x73cf14: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cf10) {
            ctx->pc = 0x73CF8Cu;
            goto label_73cf8c;
        }
    }
    ctx->pc = 0x73CF18u;
label_73cf18:
    // 0x73cf18: 0x8e420088  lw          $v0, 0x88($s2)
    ctx->pc = 0x73cf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
    // 0x73cf1c: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x73CF1Cu;
    {
        const bool branch_taken_0x73cf1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CF1Cu;
        // 0x73cf20: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cf1c) {
            ctx->pc = 0x73D0B0u;
            goto label_73d0b0;
        }
    }
    ctx->pc = 0x73CF24u;
    // 0x73cf24: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x73cf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73cf28: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x73cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x73cf2c: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x73cf2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x73cf30: 0xae440044  sw          $a0, 0x44($s2)
    ctx->pc = 0x73cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 4));
    // 0x73cf34: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73cf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73cf38: 0x5040005c  beql        $v0, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x73CF38u;
    {
        const bool branch_taken_0x73cf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73cf38) {
            ctx->pc = 0x73CF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CF38u;
            // 0x73cf3c: 0xae400084  sw          $zero, 0x84($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CF40u;
    // 0x73cf40: 0xae420084  sw          $v0, 0x84($s2)
    ctx->pc = 0x73cf40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 132), GPR_U32(ctx, 2));
    // 0x73cf44: 0x924300bc  lbu         $v1, 0xBC($s2)
    ctx->pc = 0x73cf44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x73cf48: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x73cf48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x73cf4c: 0x10430057  beq         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x73CF4Cu;
    {
        const bool branch_taken_0x73cf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x73CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CF4Cu;
        // 0x73cf50: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cf4c) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CF54u;
    // 0x73cf54: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x73cf54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x73cf58: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73cf58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73cf5c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x73cf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x73cf60: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x73cf60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x73cf64: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x73CF64u;
    {
        const bool branch_taken_0x73cf64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CF64u;
        // 0x73cf68: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cf64) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CF6Cu;
    // 0x73cf6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73cf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x73cf70: 0x2442a2d0  addiu       $v0, $v0, -0x5D30
    ctx->pc = 0x73cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943440));
    // 0x73cf74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73cf74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73cf78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73cf78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73cf7c: 0x800008  jr          $a0
    ctx->pc = 0x73CF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73CF84u: goto label_73cf84;
            case 0x73D0ACu: goto label_73d0ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73CF7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73CF84u;
label_73cf84:
    // 0x73cf84: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73cf88: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x73cf88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_73cf8c:
    // 0x73cf8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73cf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73cf90: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x73CF90u;
    {
        const bool branch_taken_0x73cf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CF90u;
        // 0x73cf94: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cf90) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73CF98u;
label_73cf98:
    // 0x73cf98: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73cf9c: 0x26440088  addiu       $a0, $s2, 0x88
    ctx->pc = 0x73cf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 136));
    // 0x73cfa0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73CFA0u;
    SET_GPR_U32(ctx, 31, 0x73CFA8u);
    ctx->pc = 0x73CFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CFA0u;
    // 0x73cfa4: 0xae420088  sw          $v0, 0x88($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73CFA0u, 0x73CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CFA8u;
label_73cfa8:
    // 0x73cfa8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73CFA8u;
    SET_GPR_U32(ctx, 31, 0x73CFB0u);
    ctx->pc = 0x73CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CFA8u;
    // 0x73cfac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73CFA8u, 0x73CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CFB0u;
label_73cfb0:
    // 0x73cfb0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73CFB0u;
    SET_GPR_U32(ctx, 31, 0x73CFB8u);
    ctx->pc = 0x73CFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CFB0u;
    // 0x73cfb4: 0x2444004c  addiu       $a0, $v0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73CFB0u, 0x73CFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CFB8u;
label_73cfb8:
    // 0x73cfb8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73CFB8u;
    SET_GPR_U32(ctx, 31, 0x73CFC0u);
    ctx->pc = 0x73CFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CFB8u;
    // 0x73cfbc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73CFB8u, 0x73CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CFC0u;
label_73cfc0:
    // 0x73cfc0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x73cfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x73cfc4: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x73cfc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x73cfc8: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x73CFC8u;
    {
        const bool branch_taken_0x73cfc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x73cfc8) {
            ctx->pc = 0x73CFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CFC8u;
            // 0x73cfcc: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D014u;
            goto label_73d014;
        }
    }
    ctx->pc = 0x73CFD0u;
    // 0x73cfd0: 0x52600010  beql        $s3, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x73CFD0u;
    {
        const bool branch_taken_0x73cfd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x73cfd0) {
            ctx->pc = 0x73CFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73CFD0u;
            // 0x73cfd4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D014u;
            goto label_73d014;
        }
    }
    ctx->pc = 0x73CFD8u;
    // 0x73cfd8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x73CFD8u;
    {
        const bool branch_taken_0x73cfd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x73CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CFD8u;
        // 0x73cfdc: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cfd8) {
            ctx->pc = 0x73D010u;
            goto label_73d010;
        }
    }
    ctx->pc = 0x73CFE0u;
    // 0x73cfe0: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x73CFE0u;
    SET_GPR_U32(ctx, 31, 0x73CFE8u);
    ctx->pc = 0x73CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73CFE0u;
    // 0x73cfe4: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x73CFE0u, 0x73CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73CFE8u;
label_73cfe8:
    // 0x73cfe8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x73cfe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x73cfec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73cfecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73cff0: 0x0  nop
    ctx->pc = 0x73cff0u;
    // NOP
    // 0x73cff4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x73cff4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73cff8: 0x0  nop
    ctx->pc = 0x73cff8u;
    // NOP
    // 0x73cffc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x73CFFCu;
    {
        const bool branch_taken_0x73cffc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73CFFCu;
        // 0x73d000: 0x3c030400  lui         $v1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73cffc) {
            ctx->pc = 0x73D010u;
            goto label_73d010;
        }
    }
    ctx->pc = 0x73D004u;
    // 0x73d004: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73d004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73d008: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73d008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73d00c: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73d00cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_73d010:
    // 0x73d010: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x73d010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_73d014:
    // 0x73d014: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73d014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73d018: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x73D018u;
    {
        const bool branch_taken_0x73d018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73d018) {
            ctx->pc = 0x73D01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D018u;
            // 0x73d01c: 0x8e430044  lw          $v1, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D034u;
            goto label_73d034;
        }
    }
    ctx->pc = 0x73D020u;
    // 0x73d020: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73d020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73d024: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x73d024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x73d028: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73d028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73d02c: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73d02cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x73d030: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x73d030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_73d034:
    // 0x73d034: 0x3c02fff7  lui         $v0, 0xFFF7
    ctx->pc = 0x73d034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65527 << 16));
    // 0x73d038: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x73d038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x73d03c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x73d03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x73d040: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x73D040u;
    {
        const bool branch_taken_0x73d040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D040u;
        // 0x73d044: 0xae430044  sw          $v1, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d040) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73D048u;
label_73d048:
    // 0x73d048: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73d048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73d04c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x73d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x73d050: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73D050u;
    {
        const bool branch_taken_0x73d050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73d050) {
            ctx->pc = 0x73D054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D050u;
            // 0x73d054: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D068u;
            goto label_73d068;
        }
    }
    ctx->pc = 0x73D058u;
    // 0x73d058: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x73d058u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x73d05c: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x73d05cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x73d060: 0xa2400071  sb          $zero, 0x71($s2)
    ctx->pc = 0x73d060u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 113), (uint8_t)GPR_U32(ctx, 0));
    // 0x73d064: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x73d064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_73d068:
    // 0x73d068: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x73d068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73d06c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x73d06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x73d070: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x73d070u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x73d074: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x73d074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73d078: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73d078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73d07c: 0x0  nop
    ctx->pc = 0x73d07cu;
    // NOP
    // 0x73d080: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x73D080u;
    {
        const bool branch_taken_0x73d080 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D080u;
        // 0x73d084: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d080) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73D088u;
    // 0x73d088: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x73D088u;
    {
        const bool branch_taken_0x73d088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D088u;
        // 0x73d08c: 0xa2420071  sb          $v0, 0x71($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 113), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d088) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73D090u;
label_73d090:
    // 0x73d090: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73D090u;
    SET_GPR_U32(ctx, 31, 0x73D098u);
    ctx->pc = 0x73D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D090u;
    // 0x73d094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73D090u, 0x73D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D098u;
label_73d098:
    // 0x73d098: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x73d098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x73d09c: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x73d09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x73d0a0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x73D0A0u;
    {
        const bool branch_taken_0x73d0a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D0A0u;
        // 0x73d0a4: 0x3102b  sltu        $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d0a0) {
            ctx->pc = 0x73D0ACu;
            goto label_73d0ac;
        }
    }
    ctx->pc = 0x73D0A8u;
    // 0x73d0a8: 0xa382cd34  sb          $v0, -0x32CC($gp)
    ctx->pc = 0x73d0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954292), (uint8_t)GPR_U32(ctx, 2));
label_73d0ac:
    // 0x73d0ac: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x73d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_73d0b0:
    // 0x73d0b0: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x73d0b0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_73d0b4:
    // 0x73d0b4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x73d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73d0b8: 0x2e2182b  sltu        $v1, $s7, $v0
    ctx->pc = 0x73d0b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x73d0bc: 0x1460fbc2  bnez        $v1, . + 4 + (-0x43E << 2)
    ctx->pc = 0x73D0BCu;
    {
        const bool branch_taken_0x73d0bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x73d0bc) {
            ctx->pc = 0x73BFC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_73bfc8;
        }
    }
    ctx->pc = 0x73D0C4u;
    // 0x73d0c4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x73d0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_73d0c8:
    // 0x73d0c8: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x73d0c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x73d0cc: 0x54710005  bnel        $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x73D0CCu;
    {
        const bool branch_taken_0x73d0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x73d0cc) {
            ctx->pc = 0x73D0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D0CCu;
            // 0x73d0d0: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D0E4u;
            goto label_73d0e4;
        }
    }
    ctx->pc = 0x73D0D4u;
    // 0x73d0d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73D0D4u;
    SET_GPR_U32(ctx, 31, 0x73D0DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73D0D4u, 0x73D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D0DCu;
label_73d0dc:
    // 0x73d0dc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x73D0DCu;
    {
        const bool branch_taken_0x73d0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D0DCu;
        // 0x73d0e0: 0xa24200bc  sb          $v0, 0xBC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 188), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d0dc) {
            ctx->pc = 0x73D164u;
            goto label_73d164;
        }
    }
    ctx->pc = 0x73D0E4u;
label_73d0e4:
    // 0x73d0e4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x73d0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x73d0e8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x73D0E8u;
    {
        const bool branch_taken_0x73d0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D0E8u;
        // 0x73d0ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d0e8) {
            ctx->pc = 0x73D128u;
            goto label_73d128;
        }
    }
    ctx->pc = 0x73D0F0u;
    // 0x73d0f0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73D0F0u;
    {
        const bool branch_taken_0x73d0f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D0F0u;
        // 0x73d0f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d0f0) {
            ctx->pc = 0x73D104u;
            goto label_73d104;
        }
    }
    ctx->pc = 0x73D0F8u;
    // 0x73d0f8: 0x9243008d  lbu         $v1, 0x8D($s2)
    ctx->pc = 0x73d0f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 141)));
    // 0x73d0fc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x73D0FCu;
    {
        const bool branch_taken_0x73d0fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73d0fc) {
            ctx->pc = 0x73D128u;
            goto label_73d128;
        }
    }
    ctx->pc = 0x73D104u;
label_73d104:
    // 0x73d104: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x73D104u;
    {
        const bool branch_taken_0x73d104 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d104) {
            ctx->pc = 0x73D128u;
            goto label_73d128;
        }
    }
    ctx->pc = 0x73D10Cu;
    // 0x73d10c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73D10Cu;
    SET_GPR_U32(ctx, 31, 0x73D114u);
    ctx->pc = 0x73D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D10Cu;
    // 0x73d110: 0x158202  srl         $s0, $s5, 8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73D10Cu, 0x73D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D114u;
label_73d114:
    // 0x73d114: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x73d114u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x73d118: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73D118u;
    {
        const bool branch_taken_0x73d118 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x73d118) {
            ctx->pc = 0x73D128u;
            goto label_73d128;
        }
    }
    ctx->pc = 0x73D120u;
    // 0x73d120: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x73d120u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x73d124: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x73d124u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
label_73d128:
    // 0x73d128: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73D128u;
    SET_GPR_U32(ctx, 31, 0x73D130u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73D128u, 0x73D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D130u;
label_73d130:
    // 0x73d130: 0x924300bc  lbu         $v1, 0xBC($s2)
    ctx->pc = 0x73d130u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x73d134: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73D134u;
    {
        const bool branch_taken_0x73d134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73d134) {
            ctx->pc = 0x73D148u;
            goto label_73d148;
        }
    }
    ctx->pc = 0x73D13Cu;
    // 0x73d13c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73d140: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x73d140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x73d144: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73d144u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_73d148:
    // 0x73d148: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x73D148u;
    SET_GPR_U32(ctx, 31, 0x73D150u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x73D148u, 0x73D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D150u;
label_73d150:
    // 0x73d150: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x73D150u;
    {
        const bool branch_taken_0x73d150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d150) {
            ctx->pc = 0x73D154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D150u;
            // 0x73d154: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D168u;
            goto label_73d168;
        }
    }
    ctx->pc = 0x73D158u;
    // 0x73d158: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73d158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73d15c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x73d15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x73d160: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x73d160u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_73d164:
    // 0x73d164: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x73d164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_73d168:
    // 0x73d168: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x73D168u;
    {
        const bool branch_taken_0x73d168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73d168) {
            ctx->pc = 0x73D16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D168u;
            // 0x73d16c: 0x8e50000c  lw          $s0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D1D4u;
            goto label_73d1d4;
        }
    }
    ctx->pc = 0x73D170u;
    // 0x73d170: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x73d170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x73d174: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x73D174u;
    {
        const bool branch_taken_0x73d174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d174) {
            ctx->pc = 0x73D178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D174u;
            // 0x73d178: 0x8e50000c  lw          $s0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D1D4u;
            goto label_73d1d4;
        }
    }
    ctx->pc = 0x73D17Cu;
    // 0x73d17c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73D17Cu;
    SET_GPR_U32(ctx, 31, 0x73D184u);
    ctx->pc = 0x73D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D17Cu;
    // 0x73d180: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73D17Cu, 0x73D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D184u;
label_73d184:
    // 0x73d184: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x73d184u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x73d188: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x73D188u;
    {
        const bool branch_taken_0x73d188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x73d188) {
            ctx->pc = 0x73D18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D188u;
            // 0x73d18c: 0x8e50000c  lw          $s0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D1D4u;
            goto label_73d1d4;
        }
    }
    ctx->pc = 0x73D190u;
    // 0x73d190: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73D190u;
    SET_GPR_U32(ctx, 31, 0x73D198u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73D190u, 0x73D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D198u;
label_73d198:
    // 0x73d198: 0x9043009f  lbu         $v1, 0x9F($v0)
    ctx->pc = 0x73d198u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 159)));
    // 0x73d19c: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x73d19cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x73d1a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x73D1A0u;
    {
        const bool branch_taken_0x73d1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D1A0u;
        // 0x73d1a4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d1a0) {
            ctx->pc = 0x73D1C8u;
            goto label_73d1c8;
        }
    }
    ctx->pc = 0x73D1A8u;
    // 0x73d1a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73d1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x73d1ac: 0x2442a300  addiu       $v0, $v0, -0x5D00
    ctx->pc = 0x73d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943488));
    // 0x73d1b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73d1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73d1b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73d1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73d1b8: 0x800008  jr          $a0
    ctx->pc = 0x73D1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73D1C0u: goto label_73d1c0;
            case 0x73D1C8u: goto label_73d1c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D1B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73D1C0u;
label_73d1c0:
    // 0x73d1c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73D1C0u;
    {
        const bool branch_taken_0x73d1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D1C0u;
        // 0x73d1c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d1c0) {
            ctx->pc = 0x73D1CCu;
            goto label_73d1cc;
        }
    }
    ctx->pc = 0x73D1C8u;
label_73d1c8:
    // 0x73d1c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x73d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_73d1cc:
    // 0x73d1cc: 0xae420074  sw          $v0, 0x74($s2)
    ctx->pc = 0x73d1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
    // 0x73d1d0: 0x8e50000c  lw          $s0, 0xC($s2)
    ctx->pc = 0x73d1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_73d1d4:
    // 0x73d1d4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x73D1D4u;
    {
        const bool branch_taken_0x73d1d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D1D4u;
        // 0x73d1d8: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d1d4) {
            ctx->pc = 0x73D200u;
            goto label_73d200;
        }
    }
    ctx->pc = 0x73D1DCu;
    // 0x73d1dc: 0x6020001  bltzl       $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x73D1DCu;
    {
        const bool branch_taken_0x73d1dc = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x73d1dc) {
            ctx->pc = 0x73D1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D1DCu;
            // 0x73d1e0: 0x108023  negu        $s0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D1E4u;
            goto label_73d1e4;
        }
    }
    ctx->pc = 0x73D1E4u;
label_73d1e4:
    // 0x73d1e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73D1E4u;
    SET_GPR_U32(ctx, 31, 0x73D1ECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73D1E4u, 0x73D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D1ECu;
label_73d1ec:
    // 0x73d1ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73d1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d1f0: 0xc1c5b10  jal         func_716C40
    ctx->pc = 0x73D1F0u;
    SET_GPR_U32(ctx, 31, 0x73D1F8u);
    ctx->pc = 0x73D1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D1F0u;
    // 0x73d1f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716C40u, 0x73D1F0u, 0x73D1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D1F8u;
label_73d1f8:
    // 0x73d1f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73d1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73d1fc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73d1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
label_73d200:
    // 0x73d200: 0xc16c402  jal         func_5B1008
    ctx->pc = 0x73D200u;
    SET_GPR_U32(ctx, 31, 0x73D208u);
    ctx->pc = 0x73D204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D200u;
    // 0x73d204: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1008u, 0x73D200u, 0x73D208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D208u;
label_73d208:
    // 0x73d208: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x73d208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d20c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x73d20cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x73d210: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x73d210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x73d214: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x73d214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x73d218: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x73d218u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x73d21c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x73d21cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x73d220: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x73d220u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x73d224: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x73d224u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x73d228: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x73d228u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x73d22c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x73d22cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x73d230: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x73d230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x73d234: 0x3e00008  jr          $ra
    ctx->pc = 0x73D234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D234u;
        // 0x73d238: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D23Cu;
    // 0x73d23c: 0x0  nop
    ctx->pc = 0x73d23cu;
    // NOP
}
