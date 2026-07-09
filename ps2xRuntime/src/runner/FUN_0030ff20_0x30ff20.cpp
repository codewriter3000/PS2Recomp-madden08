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

// Function: FUN_0030ff20
// Address: 0x30ff20 - 0x310018
void FUN_0030ff20_0x30ff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030ff20_0x30ff20");
#endif

    switch (ctx->pc) {
        case 0x30ff20u: goto label_30ff20;
        case 0x30ff24u: goto label_30ff24;
        case 0x30ff28u: goto label_30ff28;
        case 0x30ff2cu: goto label_30ff2c;
        case 0x30ff30u: goto label_30ff30;
        case 0x30ff34u: goto label_30ff34;
        case 0x30ff38u: goto label_30ff38;
        case 0x30ff3cu: goto label_30ff3c;
        case 0x30ff40u: goto label_30ff40;
        case 0x30ff44u: goto label_30ff44;
        case 0x30ff48u: goto label_30ff48;
        case 0x30ff4cu: goto label_30ff4c;
        case 0x30ff50u: goto label_30ff50;
        case 0x30ff54u: goto label_30ff54;
        case 0x30ff58u: goto label_30ff58;
        case 0x30ff5cu: goto label_30ff5c;
        case 0x30ff60u: goto label_30ff60;
        case 0x30ff64u: goto label_30ff64;
        case 0x30ff68u: goto label_30ff68;
        case 0x30ff6cu: goto label_30ff6c;
        case 0x30ff70u: goto label_30ff70;
        case 0x30ff74u: goto label_30ff74;
        case 0x30ff78u: goto label_30ff78;
        case 0x30ff7cu: goto label_30ff7c;
        case 0x30ff80u: goto label_30ff80;
        case 0x30ff84u: goto label_30ff84;
        case 0x30ff88u: goto label_30ff88;
        case 0x30ff8cu: goto label_30ff8c;
        case 0x30ff90u: goto label_30ff90;
        case 0x30ff94u: goto label_30ff94;
        case 0x30ff98u: goto label_30ff98;
        case 0x30ff9cu: goto label_30ff9c;
        case 0x30ffa0u: goto label_30ffa0;
        case 0x30ffa4u: goto label_30ffa4;
        case 0x30ffa8u: goto label_30ffa8;
        case 0x30ffacu: goto label_30ffac;
        case 0x30ffb0u: goto label_30ffb0;
        case 0x30ffb4u: goto label_30ffb4;
        case 0x30ffb8u: goto label_30ffb8;
        case 0x30ffbcu: goto label_30ffbc;
        case 0x30ffc0u: goto label_30ffc0;
        case 0x30ffc4u: goto label_30ffc4;
        case 0x30ffc8u: goto label_30ffc8;
        case 0x30ffccu: goto label_30ffcc;
        case 0x30ffd0u: goto label_30ffd0;
        case 0x30ffd4u: goto label_30ffd4;
        case 0x30ffd8u: goto label_30ffd8;
        case 0x30ffdcu: goto label_30ffdc;
        case 0x30ffe0u: goto label_30ffe0;
        case 0x30ffe4u: goto label_30ffe4;
        case 0x30ffe8u: goto label_30ffe8;
        case 0x30ffecu: goto label_30ffec;
        case 0x30fff0u: goto label_30fff0;
        case 0x30fff4u: goto label_30fff4;
        case 0x30fff8u: goto label_30fff8;
        case 0x30fffcu: goto label_30fffc;
        case 0x310000u: goto label_310000;
        case 0x310004u: goto label_310004;
        case 0x310008u: goto label_310008;
        case 0x31000cu: goto label_31000c;
        case 0x310010u: goto label_310010;
        case 0x310014u: goto label_310014;
        default: break;
    }

    ctx->pc = 0x30ff20u;

label_30ff20:
    // 0x30ff20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30ff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_30ff24:
    // 0x30ff24: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30ff24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30ff28:
    // 0x30ff28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x30ff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_30ff2c:
    // 0x30ff2c: 0x24a5a040  addiu       $a1, $a1, -0x5FC0
    ctx->pc = 0x30ff2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942784));
label_30ff30:
    // 0x30ff30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x30ff30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_30ff34:
    // 0x30ff34: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x30ff34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30ff38:
    // 0x30ff38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30ff38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_30ff3c:
    // 0x30ff3c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x30ff3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_30ff40:
    // 0x30ff40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30ff40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_30ff44:
    // 0x30ff44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30ff44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30ff48:
    // 0x30ff48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ff48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ff4c:
    // 0x30ff4c: 0xc1eb932  jal         func_7AE4C8
label_30ff50:
    if (ctx->pc == 0x30FF50u) {
        ctx->pc = 0x30FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF4Cu;
        // 0x30ff50: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF54u;
        goto label_30ff54;
    }
    ctx->pc = 0x30FF4Cu;
    SET_GPR_U32(ctx, 31, 0x30FF54u);
    ctx->pc = 0x30FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF4Cu;
    // 0x30ff50: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FF4Cu, 0x30FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF54u;
label_30ff54:
    // 0x30ff54: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_30ff58:
    if (ctx->pc == 0x30FF58u) {
        ctx->pc = 0x30FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF54u;
        // 0x30ff58: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF5Cu;
        goto label_30ff5c;
    }
    ctx->pc = 0x30FF54u;
    {
        const bool branch_taken_0x30ff54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ff54) {
            ctx->pc = 0x30FF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FF54u;
            // 0x30ff58: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FF88u;
            goto label_30ff88;
        }
    }
    ctx->pc = 0x30FF5Cu;
label_30ff5c:
    // 0x30ff5c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x30ff5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_30ff60:
    // 0x30ff60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30ff60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30ff64:
    // 0x30ff64: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x30ff64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_30ff68:
    // 0x30ff68: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x30ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_30ff6c:
    // 0x30ff6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30ff6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30ff70:
    // 0x30ff70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x30ff70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_30ff74:
    // 0x30ff74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30ff74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_30ff78:
    // 0x30ff78: 0xc0c5c68  jal         func_3171A0
label_30ff7c:
    if (ctx->pc == 0x30FF7Cu) {
        ctx->pc = 0x30FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF78u;
        // 0x30ff7c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF80u;
        goto label_30ff80;
    }
    ctx->pc = 0x30FF78u;
    SET_GPR_U32(ctx, 31, 0x30FF80u);
    ctx->pc = 0x30FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF78u;
    // 0x30ff7c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30FF78u, 0x30FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF80u;
label_30ff80:
    // 0x30ff80: 0x10000011  b           . + 4 + (0x11 << 2)
label_30ff84:
    if (ctx->pc == 0x30FF84u) {
        ctx->pc = 0x30FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF80u;
        // 0x30ff84: 0x2644001c  addiu       $a0, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF88u;
        goto label_30ff88;
    }
    ctx->pc = 0x30FF80u;
    {
        const bool branch_taken_0x30ff80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF80u;
        // 0x30ff84: 0x2644001c  addiu       $a0, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ff80) {
            ctx->pc = 0x30FFC8u;
            goto label_30ffc8;
        }
    }
    ctx->pc = 0x30FF88u;
label_30ff88:
    // 0x30ff88: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30ff88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30ff8c:
    // 0x30ff8c: 0x24a5a048  addiu       $a1, $a1, -0x5FB8
    ctx->pc = 0x30ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942792));
label_30ff90:
    // 0x30ff90: 0xc1eb932  jal         func_7AE4C8
label_30ff94:
    if (ctx->pc == 0x30FF94u) {
        ctx->pc = 0x30FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF90u;
        // 0x30ff94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF98u;
        goto label_30ff98;
    }
    ctx->pc = 0x30FF90u;
    SET_GPR_U32(ctx, 31, 0x30FF98u);
    ctx->pc = 0x30FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF90u;
    // 0x30ff94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FF90u, 0x30FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF98u;
label_30ff98:
    // 0x30ff98: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_30ff9c:
    if (ctx->pc == 0x30FF9Cu) {
        ctx->pc = 0x30FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF98u;
        // 0x30ff9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FFA0u;
        goto label_30ffa0;
    }
    ctx->pc = 0x30FF98u;
    {
        const bool branch_taken_0x30ff98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF98u;
        // 0x30ff9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ff98) {
            ctx->pc = 0x310000u;
            goto label_310000;
        }
    }
    ctx->pc = 0x30FFA0u;
label_30ffa0:
    // 0x30ffa0: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x30ffa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_30ffa4:
    // 0x30ffa4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30ffa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30ffa8:
    // 0x30ffa8: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x30ffa8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_30ffac:
    // 0x30ffac: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x30ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_30ffb0:
    // 0x30ffb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30ffb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30ffb4:
    // 0x30ffb4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x30ffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_30ffb8:
    // 0x30ffb8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_30ffbc:
    // 0x30ffbc: 0xc0c5c68  jal         func_3171A0
label_30ffc0:
    if (ctx->pc == 0x30FFC0u) {
        ctx->pc = 0x30FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FFBCu;
        // 0x30ffc0: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FFC4u;
        goto label_30ffc4;
    }
    ctx->pc = 0x30FFBCu;
    SET_GPR_U32(ctx, 31, 0x30FFC4u);
    ctx->pc = 0x30FFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FFBCu;
    // 0x30ffc0: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30FFBCu, 0x30FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FFC4u;
label_30ffc4:
    // 0x30ffc4: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x30ffc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_30ffc8:
    // 0x30ffc8: 0xc0c7c6c  jal         func_31F1B0
label_30ffcc:
    if (ctx->pc == 0x30FFCCu) {
        ctx->pc = 0x30FFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FFC8u;
        // 0x30ffcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FFD0u;
        goto label_30ffd0;
    }
    ctx->pc = 0x30FFC8u;
    SET_GPR_U32(ctx, 31, 0x30FFD0u);
    ctx->pc = 0x30FFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FFC8u;
    // 0x30ffcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F1B0u, 0x30FFC8u, 0x30FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FFD0u;
label_30ffd0:
    // 0x30ffd0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30ffd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30ffd4:
    // 0x30ffd4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30ffd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30ffd8:
    // 0x30ffd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30ffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30ffdc:
    // 0x30ffdc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30ffdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30ffe0:
    // 0x30ffe0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30ffe4:
    if (ctx->pc == 0x30FFE4u) {
        ctx->pc = 0x30FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FFE0u;
        // 0x30ffe4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FFE8u;
        goto label_30ffe8;
    }
    ctx->pc = 0x30FFE0u;
    {
        const bool branch_taken_0x30ffe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FFE0u;
        // 0x30ffe4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ffe0) {
            ctx->pc = 0x30FFFCu;
            goto label_30fffc;
        }
    }
    ctx->pc = 0x30FFE8u;
label_30ffe8:
    // 0x30ffe8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30ffec:
    // 0x30ffec: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30ffecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30fff0:
    // 0x30fff0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30fff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30fff4:
    // 0x30fff4: 0xa0f809  jalr        $a1
label_30fff8:
    if (ctx->pc == 0x30FFF8u) {
        ctx->pc = 0x30FFFCu;
        goto label_30fffc;
    }
    ctx->pc = 0x30FFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30FFFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FFF4u, 0x30FFFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FFFCu;
label_30fffc:
    // 0x30fffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30fffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_310000:
    // 0x310000: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x310000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_310004:
    // 0x310004: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x310004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_310008:
    // 0x310008: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x310008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31000c:
    // 0x31000c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31000cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_310010:
    // 0x310010: 0x3e00008  jr          $ra
label_310014:
    if (ctx->pc == 0x310014u) {
        ctx->pc = 0x310014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310010u;
        // 0x310014: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310018u;
        goto label_fallthrough_0x310010;
    }
    ctx->pc = 0x310010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310010u;
        // 0x310014: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x310010:
    ctx->pc = 0x310018u;
}
