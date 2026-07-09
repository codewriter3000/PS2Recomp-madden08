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

// Function: sub_003AB9F0
// Address: 0x3ab9f0 - 0x3abdb0
void sub_003AB9F0_0x3ab9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AB9F0_0x3ab9f0");
#endif

    switch (ctx->pc) {
        case 0x3aba24u: goto label_3aba24;
        case 0x3aba2cu: goto label_3aba2c;
        case 0x3aba3cu: goto label_3aba3c;
        case 0x3aba54u: goto label_3aba54;
        case 0x3aba68u: goto label_3aba68;
        case 0x3aba7cu: goto label_3aba7c;
        case 0x3aba90u: goto label_3aba90;
        case 0x3abaa4u: goto label_3abaa4;
        case 0x3abab8u: goto label_3abab8;
        case 0x3abac8u: goto label_3abac8;
        case 0x3abad8u: goto label_3abad8;
        case 0x3abae8u: goto label_3abae8;
        case 0x3abaf8u: goto label_3abaf8;
        case 0x3abb08u: goto label_3abb08;
        case 0x3abb18u: goto label_3abb18;
        case 0x3abb28u: goto label_3abb28;
        case 0x3abb34u: goto label_3abb34;
        case 0x3abb48u: goto label_3abb48;
        case 0x3abb54u: goto label_3abb54;
        case 0x3abb60u: goto label_3abb60;
        case 0x3abb6cu: goto label_3abb6c;
        case 0x3abb78u: goto label_3abb78;
        case 0x3abb84u: goto label_3abb84;
        case 0x3abb90u: goto label_3abb90;
        case 0x3abb9cu: goto label_3abb9c;
        case 0x3abba8u: goto label_3abba8;
        case 0x3abbb4u: goto label_3abbb4;
        case 0x3abbc0u: goto label_3abbc0;
        case 0x3abbccu: goto label_3abbcc;
        case 0x3abbd8u: goto label_3abbd8;
        case 0x3abbe4u: goto label_3abbe4;
        case 0x3abbf0u: goto label_3abbf0;
        case 0x3abbfcu: goto label_3abbfc;
        case 0x3abc08u: goto label_3abc08;
        case 0x3abc14u: goto label_3abc14;
        case 0x3abc20u: goto label_3abc20;
        case 0x3abc2cu: goto label_3abc2c;
        case 0x3abc34u: goto label_3abc34;
        case 0x3abc44u: goto label_3abc44;
        case 0x3abc4cu: goto label_3abc4c;
        case 0x3abc5cu: goto label_3abc5c;
        case 0x3abc68u: goto label_3abc68;
        case 0x3abc74u: goto label_3abc74;
        case 0x3abc80u: goto label_3abc80;
        case 0x3abc8cu: goto label_3abc8c;
        case 0x3abc98u: goto label_3abc98;
        case 0x3abca4u: goto label_3abca4;
        case 0x3abcb0u: goto label_3abcb0;
        case 0x3abcbcu: goto label_3abcbc;
        case 0x3abcc8u: goto label_3abcc8;
        case 0x3abcd4u: goto label_3abcd4;
        case 0x3abce0u: goto label_3abce0;
        case 0x3abcecu: goto label_3abcec;
        case 0x3abcf8u: goto label_3abcf8;
        case 0x3abd04u: goto label_3abd04;
        case 0x3abd68u: goto label_3abd68;
        case 0x3abd74u: goto label_3abd74;
        case 0x3abd88u: goto label_3abd88;
        default: break;
    }

    ctx->pc = 0x3ab9f0u;

    // 0x3ab9f0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3ab9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x3ab9f4: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3ab9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x3ab9f8: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3ab9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x3ab9fc: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3ab9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x3aba00: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3aba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x3aba04: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3aba04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x3aba08: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3aba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x3aba0c: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3aba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x3aba10: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x3aba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x3aba14: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x3aba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x3aba18: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x3aba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x3aba1c: 0xc0ca8c4  jal         func_32A310
    ctx->pc = 0x3ABA1Cu;
    SET_GPR_U32(ctx, 31, 0x3ABA24u);
    ctx->pc = 0x3ABA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABA1Cu;
    // 0x3aba20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x3ABA1Cu, 0x3ABA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABA24u;
label_3aba24:
    // 0x3aba24: 0xc0ca394  jal         func_328E50
    ctx->pc = 0x3ABA24u;
    SET_GPR_U32(ctx, 31, 0x3ABA2Cu);
    ctx->pc = 0x3ABA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABA24u;
    // 0x3aba28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E50u, 0x3ABA24u, 0x3ABA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABA2Cu;
label_3aba2c:
    // 0x3aba2c: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x3ABA2Cu;
    {
        const bool branch_taken_0x3aba2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ABA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABA2Cu;
        // 0x3aba30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aba2c) {
            ctx->pc = 0x3ABD08u;
            goto label_3abd08;
        }
    }
    ctx->pc = 0x3ABA34u;
    // 0x3aba34: 0xc0ca8c4  jal         func_32A310
    ctx->pc = 0x3ABA34u;
    SET_GPR_U32(ctx, 31, 0x3ABA3Cu);
    ctx->pc = 0x3ABA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABA34u;
    // 0x3aba38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x3ABA34u, 0x3ABA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABA3Cu;
label_3aba3c:
    // 0x3aba3c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3aba3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x3aba40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aba40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aba44: 0x8e053c68  lw          $a1, 0x3C68($s0)
    ctx->pc = 0x3aba44u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x893C68u));
    // 0x3aba48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3aba48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aba4c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABA4Cu;
    SET_GPR_U32(ctx, 31, 0x3ABA54u);
    ctx->pc = 0x3ABA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABA4Cu;
    // 0x3aba50: 0x26103c68  addiu       $s0, $s0, 0x3C68 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABA4Cu, 0x3ABA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABA54u;
label_3aba54:
    // 0x3aba54: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x3aba54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3aba58: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x3aba58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x3aba5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3aba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aba60: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABA60u;
    SET_GPR_U32(ctx, 31, 0x3ABA68u);
    ctx->pc = 0x3ABA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABA60u;
    // 0x3aba64: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABA60u, 0x3ABA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABA68u;
label_3aba68:
    // 0x3aba68: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x3aba68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3aba6c: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x3aba6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x3aba70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3aba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aba74: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABA74u;
    SET_GPR_U32(ctx, 31, 0x3ABA7Cu);
    ctx->pc = 0x3ABA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABA74u;
    // 0x3aba78: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABA74u, 0x3ABA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABA7Cu;
label_3aba7c:
    // 0x3aba7c: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x3aba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3aba80: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x3aba80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x3aba84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3aba84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aba88: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABA88u;
    SET_GPR_U32(ctx, 31, 0x3ABA90u);
    ctx->pc = 0x3ABA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABA88u;
    // 0x3aba8c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABA88u, 0x3ABA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABA90u;
label_3aba90:
    // 0x3aba90: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x3aba90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3aba94: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x3aba94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x3aba98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3aba98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aba9c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABA9Cu;
    SET_GPR_U32(ctx, 31, 0x3ABAA4u);
    ctx->pc = 0x3ABAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABA9Cu;
    // 0x3abaa0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABA9Cu, 0x3ABAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABAA4u;
label_3abaa4:
    // 0x3abaa4: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x3abaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3abaa8: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x3abaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x3abaac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abab0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABAB0u;
    SET_GPR_U32(ctx, 31, 0x3ABAB8u);
    ctx->pc = 0x3ABAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABAB0u;
    // 0x3abab4: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABAB0u, 0x3ABAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABAB8u;
label_3abab8:
    // 0x3abab8: 0x27be0060  addiu       $fp, $sp, 0x60
    ctx->pc = 0x3abab8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3ababc: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3ababcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3abac0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABAC0u;
    SET_GPR_U32(ctx, 31, 0x3ABAC8u);
    ctx->pc = 0x3ABAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABAC0u;
    // 0x3abac4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABAC0u, 0x3ABAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABAC8u;
label_3abac8:
    // 0x3abac8: 0x27b70070  addiu       $s7, $sp, 0x70
    ctx->pc = 0x3abac8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3abacc: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x3abaccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3abad0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABAD0u;
    SET_GPR_U32(ctx, 31, 0x3ABAD8u);
    ctx->pc = 0x3ABAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABAD0u;
    // 0x3abad4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABAD0u, 0x3ABAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABAD8u;
label_3abad8:
    // 0x3abad8: 0x27b60080  addiu       $s6, $sp, 0x80
    ctx->pc = 0x3abad8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3abadc: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x3abadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3abae0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABAE0u;
    SET_GPR_U32(ctx, 31, 0x3ABAE8u);
    ctx->pc = 0x3ABAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABAE0u;
    // 0x3abae4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABAE0u, 0x3ABAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABAE8u;
label_3abae8:
    // 0x3abae8: 0x27b50090  addiu       $s5, $sp, 0x90
    ctx->pc = 0x3abae8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3abaec: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3abaecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3abaf0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABAF0u;
    SET_GPR_U32(ctx, 31, 0x3ABAF8u);
    ctx->pc = 0x3ABAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABAF0u;
    // 0x3abaf4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABAF0u, 0x3ABAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABAF8u;
label_3abaf8:
    // 0x3abaf8: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x3abaf8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x3abafc: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x3abafcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3abb00: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABB00u;
    SET_GPR_U32(ctx, 31, 0x3ABB08u);
    ctx->pc = 0x3ABB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB00u;
    // 0x3abb04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABB00u, 0x3ABB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB08u;
label_3abb08:
    // 0x3abb08: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x3abb08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x3abb0c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x3abb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3abb10: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABB10u;
    SET_GPR_U32(ctx, 31, 0x3ABB18u);
    ctx->pc = 0x3ABB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB10u;
    // 0x3abb14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABB10u, 0x3ABB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB18u;
label_3abb18:
    // 0x3abb18: 0x27b200c0  addiu       $s2, $sp, 0xC0
    ctx->pc = 0x3abb18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x3abb1c: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3abb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3abb20: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3ABB20u;
    SET_GPR_U32(ctx, 31, 0x3ABB28u);
    ctx->pc = 0x3ABB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB20u;
    // 0x3abb24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3ABB20u, 0x3ABB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB28u;
label_3abb28:
    // 0x3abb28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3abb28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abb2c: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABB2Cu;
    SET_GPR_U32(ctx, 31, 0x3ABB34u);
    ctx->pc = 0x3ABB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB2Cu;
    // 0x3abb30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABB2Cu, 0x3ABB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB34u;
label_3abb34:
    // 0x3abb34: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3abb34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x3abb38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abb3c: 0x261035c0  addiu       $s0, $s0, 0x35C0
    ctx->pc = 0x3abb3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13760));
    // 0x3abb40: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABB40u;
    SET_GPR_U32(ctx, 31, 0x3ABB48u);
    ctx->pc = 0x3ABB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB40u;
    // 0x3abb44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABB40u, 0x3ABB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB48u;
label_3abb48:
    // 0x3abb48: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x3abb48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3abb4c: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABB4Cu;
    SET_GPR_U32(ctx, 31, 0x3ABB54u);
    ctx->pc = 0x3ABB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB4Cu;
    // 0x3abb50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABB4Cu, 0x3ABB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB54u;
label_3abb54:
    // 0x3abb54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abb58: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABB58u;
    SET_GPR_U32(ctx, 31, 0x3ABB60u);
    ctx->pc = 0x3ABB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB58u;
    // 0x3abb5c: 0x26050033  addiu       $a1, $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABB58u, 0x3ABB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB60u;
label_3abb60:
    // 0x3abb60: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x3abb60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x3abb64: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABB64u;
    SET_GPR_U32(ctx, 31, 0x3ABB6Cu);
    ctx->pc = 0x3ABB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB64u;
    // 0x3abb68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABB64u, 0x3ABB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB6Cu;
label_3abb6c:
    // 0x3abb6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abb70: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABB70u;
    SET_GPR_U32(ctx, 31, 0x3ABB78u);
    ctx->pc = 0x3ABB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB70u;
    // 0x3abb74: 0x260500cc  addiu       $a1, $s0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABB70u, 0x3ABB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB78u;
label_3abb78:
    // 0x3abb78: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x3abb78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x3abb7c: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABB7Cu;
    SET_GPR_U32(ctx, 31, 0x3ABB84u);
    ctx->pc = 0x3ABB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB7Cu;
    // 0x3abb80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABB7Cu, 0x3ABB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB84u;
label_3abb84:
    // 0x3abb84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abb88: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABB88u;
    SET_GPR_U32(ctx, 31, 0x3ABB90u);
    ctx->pc = 0x3ABB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB88u;
    // 0x3abb8c: 0x260500ff  addiu       $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABB88u, 0x3ABB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB90u;
label_3abb90:
    // 0x3abb90: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x3abb90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x3abb94: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABB94u;
    SET_GPR_U32(ctx, 31, 0x3ABB9Cu);
    ctx->pc = 0x3ABB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABB94u;
    // 0x3abb98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABB94u, 0x3ABB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABB9Cu;
label_3abb9c:
    // 0x3abb9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abba0: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABBA0u;
    SET_GPR_U32(ctx, 31, 0x3ABBA8u);
    ctx->pc = 0x3ABBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABBA0u;
    // 0x3abba4: 0x26050132  addiu       $a1, $s0, 0x132 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 306));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABBA0u, 0x3ABBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABBA8u;
label_3abba8:
    // 0x3abba8: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x3abba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3abbac: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABBACu;
    SET_GPR_U32(ctx, 31, 0x3ABBB4u);
    ctx->pc = 0x3ABBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABBACu;
    // 0x3abbb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABBACu, 0x3ABBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABBB4u;
label_3abbb4:
    // 0x3abbb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abbb8: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABBB8u;
    SET_GPR_U32(ctx, 31, 0x3ABBC0u);
    ctx->pc = 0x3ABBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABBB8u;
    // 0x3abbbc: 0x2605018f  addiu       $a1, $s0, 0x18F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 399));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABBB8u, 0x3ABBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABBC0u;
label_3abbc0:
    // 0x3abbc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3abbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abbc4: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABBC4u;
    SET_GPR_U32(ctx, 31, 0x3ABBCCu);
    ctx->pc = 0x3ABBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABBC4u;
    // 0x3abbc8: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABBC4u, 0x3ABBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABBCCu;
label_3abbcc:
    // 0x3abbcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abbd0: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABBD0u;
    SET_GPR_U32(ctx, 31, 0x3ABBD8u);
    ctx->pc = 0x3ABBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABBD0u;
    // 0x3abbd4: 0x26050165  addiu       $a1, $s0, 0x165 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 357));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABBD0u, 0x3ABBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABBD8u;
label_3abbd8:
    // 0x3abbd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3abbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abbdc: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABBDCu;
    SET_GPR_U32(ctx, 31, 0x3ABBE4u);
    ctx->pc = 0x3ABBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABBDCu;
    // 0x3abbe0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABBDCu, 0x3ABBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABBE4u;
label_3abbe4:
    // 0x3abbe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abbe8: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABBE8u;
    SET_GPR_U32(ctx, 31, 0x3ABBF0u);
    ctx->pc = 0x3ABBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABBE8u;
    // 0x3abbec: 0x26050184  addiu       $a1, $s0, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABBE8u, 0x3ABBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABBF0u;
label_3abbf0:
    // 0x3abbf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3abbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abbf4: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABBF4u;
    SET_GPR_U32(ctx, 31, 0x3ABBFCu);
    ctx->pc = 0x3ABBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABBF4u;
    // 0x3abbf8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABBF4u, 0x3ABBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABBFCu;
label_3abbfc:
    // 0x3abbfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc00: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABC00u;
    SET_GPR_U32(ctx, 31, 0x3ABC08u);
    ctx->pc = 0x3ABC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC00u;
    // 0x3abc04: 0x260501f5  addiu       $a1, $s0, 0x1F5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 501));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABC00u, 0x3ABC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC08u;
label_3abc08:
    // 0x3abc08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3abc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc0c: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABC0Cu;
    SET_GPR_U32(ctx, 31, 0x3ABC14u);
    ctx->pc = 0x3ABC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC0Cu;
    // 0x3abc10: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABC0Cu, 0x3ABC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC14u;
label_3abc14:
    // 0x3abc14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc18: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABC18u;
    SET_GPR_U32(ctx, 31, 0x3ABC20u);
    ctx->pc = 0x3ABC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC18u;
    // 0x3abc1c: 0x26050209  addiu       $a1, $s0, 0x209 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 521));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABC18u, 0x3ABC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC20u;
label_3abc20:
    // 0x3abc20: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3abc20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc24: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABC24u;
    SET_GPR_U32(ctx, 31, 0x3ABC2Cu);
    ctx->pc = 0x3ABC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC24u;
    // 0x3abc28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABC24u, 0x3ABC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC2Cu;
label_3abc2c:
    // 0x3abc2c: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x3ABC2Cu;
    SET_GPR_U32(ctx, 31, 0x3ABC34u);
    ctx->pc = 0x3ABC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC2Cu;
    // 0x3abc30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3ABC2Cu, 0x3ABC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC34u;
label_3abc34:
    // 0x3abc34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3abc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3abc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc3c: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABC3Cu;
    SET_GPR_U32(ctx, 31, 0x3ABC44u);
    ctx->pc = 0x3ABC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC3Cu;
    // 0x3abc40: 0xae020220  sw          $v0, 0x220($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABC3Cu, 0x3ABC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC44u;
label_3abc44:
    // 0x3abc44: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x3ABC44u;
    SET_GPR_U32(ctx, 31, 0x3ABC4Cu);
    ctx->pc = 0x3ABC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC44u;
    // 0x3abc48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3ABC44u, 0x3ABC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC4Cu;
label_3abc4c:
    // 0x3abc4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3abc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3abc50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc54: 0xc0ca91c  jal         func_32A470
    ctx->pc = 0x3ABC54u;
    SET_GPR_U32(ctx, 31, 0x3ABC5Cu);
    ctx->pc = 0x3ABC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC54u;
    // 0x3abc58: 0xae020224  sw          $v0, 0x224($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 548), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A470u, 0x3ABC54u, 0x3ABC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC5Cu;
label_3abc5c:
    // 0x3abc5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3abc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc60: 0xc0c5c48  jal         func_317120
    ctx->pc = 0x3ABC60u;
    SET_GPR_U32(ctx, 31, 0x3ABC68u);
    ctx->pc = 0x3ABC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC60u;
    // 0x3abc64: 0x26050066  addiu       $a1, $s0, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x3ABC60u, 0x3ABC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC68u;
label_3abc68:
    // 0x3abc68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3abc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc6c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABC6Cu;
    SET_GPR_U32(ctx, 31, 0x3ABC74u);
    ctx->pc = 0x3ABC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC6Cu;
    // 0x3abc70: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABC6Cu, 0x3ABC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC74u;
label_3abc74:
    // 0x3abc74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3abc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc78: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABC78u;
    SET_GPR_U32(ctx, 31, 0x3ABC80u);
    ctx->pc = 0x3ABC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC78u;
    // 0x3abc7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABC78u, 0x3ABC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC80u;
label_3abc80:
    // 0x3abc80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3abc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc84: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABC84u;
    SET_GPR_U32(ctx, 31, 0x3ABC8Cu);
    ctx->pc = 0x3ABC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC84u;
    // 0x3abc88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABC84u, 0x3ABC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC8Cu;
label_3abc8c:
    // 0x3abc8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3abc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc90: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABC90u;
    SET_GPR_U32(ctx, 31, 0x3ABC98u);
    ctx->pc = 0x3ABC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC90u;
    // 0x3abc94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABC90u, 0x3ABC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABC98u;
label_3abc98:
    // 0x3abc98: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3abc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abc9c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABC9Cu;
    SET_GPR_U32(ctx, 31, 0x3ABCA4u);
    ctx->pc = 0x3ABCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABC9Cu;
    // 0x3abca0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABC9Cu, 0x3ABCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABCA4u;
label_3abca4:
    // 0x3abca4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3abca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abca8: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABCA8u;
    SET_GPR_U32(ctx, 31, 0x3ABCB0u);
    ctx->pc = 0x3ABCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABCA8u;
    // 0x3abcac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABCA8u, 0x3ABCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABCB0u;
label_3abcb0:
    // 0x3abcb0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3abcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abcb4: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABCB4u;
    SET_GPR_U32(ctx, 31, 0x3ABCBCu);
    ctx->pc = 0x3ABCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABCB4u;
    // 0x3abcb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABCB4u, 0x3ABCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABCBCu;
label_3abcbc:
    // 0x3abcbc: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x3abcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3abcc0: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABCC0u;
    SET_GPR_U32(ctx, 31, 0x3ABCC8u);
    ctx->pc = 0x3ABCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABCC0u;
    // 0x3abcc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABCC0u, 0x3ABCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABCC8u;
label_3abcc8:
    // 0x3abcc8: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x3abcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x3abccc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABCCCu;
    SET_GPR_U32(ctx, 31, 0x3ABCD4u);
    ctx->pc = 0x3ABCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABCCCu;
    // 0x3abcd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABCCCu, 0x3ABCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABCD4u;
label_3abcd4:
    // 0x3abcd4: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x3abcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x3abcd8: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABCD8u;
    SET_GPR_U32(ctx, 31, 0x3ABCE0u);
    ctx->pc = 0x3ABCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABCD8u;
    // 0x3abcdc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABCD8u, 0x3ABCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABCE0u;
label_3abce0:
    // 0x3abce0: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x3abce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x3abce4: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABCE4u;
    SET_GPR_U32(ctx, 31, 0x3ABCECu);
    ctx->pc = 0x3ABCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABCE4u;
    // 0x3abce8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABCE4u, 0x3ABCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABCECu;
label_3abcec:
    // 0x3abcec: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x3abcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3abcf0: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABCF0u;
    SET_GPR_U32(ctx, 31, 0x3ABCF8u);
    ctx->pc = 0x3ABCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABCF0u;
    // 0x3abcf4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABCF0u, 0x3ABCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABCF8u;
label_3abcf8:
    // 0x3abcf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3abcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abcfc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3ABCFCu;
    SET_GPR_U32(ctx, 31, 0x3ABD04u);
    ctx->pc = 0x3ABD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABCFCu;
    // 0x3abd00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3ABCFCu, 0x3ABD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABD04u;
label_3abd04:
    // 0x3abd04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3abd04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3abd08:
    // 0x3abd08: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3abd08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3abd0c: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3abd0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3abd10: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3abd10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3abd14: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3abd14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3abd18: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3abd18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3abd1c: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3abd1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3abd20: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x3abd20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3abd24: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x3abd24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3abd28: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x3abd28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3abd2c: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x3abd2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3abd30: 0x3e00008  jr          $ra
    ctx->pc = 0x3ABD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABD30u;
        // 0x3abd34: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABD38u;
    // 0x3abd38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3abd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3abd3c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3abd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3abd40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3abd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3abd44: 0x244211c0  addiu       $v0, $v0, 0x11C0
    ctx->pc = 0x3abd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4544));
    // 0x3abd48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3abd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3abd4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3abd4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abd50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3abd50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3abd54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3abd54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abd58: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3abd58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3abd5c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3abd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3abd60: 0xc0eaf74  jal         func_3ABDD0
    ctx->pc = 0x3ABD60u;
    SET_GPR_U32(ctx, 31, 0x3ABD68u);
    ctx->pc = 0x3ABD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABD60u;
    // 0x3abd64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABDD0u, 0x3ABD60u, 0x3ABD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABD68u;
label_3abd68:
    // 0x3abd68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3abd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abd6c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3ABD6Cu;
    SET_GPR_U32(ctx, 31, 0x3ABD74u);
    ctx->pc = 0x3ABD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABD6Cu;
    // 0x3abd70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3ABD6Cu, 0x3ABD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABD74u;
label_3abd74:
    // 0x3abd74: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3abd74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3abd78: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ABD78u;
    {
        const bool branch_taken_0x3abd78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ABD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABD78u;
        // 0x3abd7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3abd78) {
            ctx->pc = 0x3ABD88u;
            goto label_3abd88;
        }
    }
    ctx->pc = 0x3ABD80u;
    // 0x3abd80: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3ABD80u;
    SET_GPR_U32(ctx, 31, 0x3ABD88u);
    ctx->pc = 0x3ABD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABD80u;
    // 0x3abd84: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3ABD80u, 0x3ABD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABD88u;
label_3abd88:
    // 0x3abd88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3abd88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3abd8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3abd8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3abd90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3abd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3abd94: 0x3e00008  jr          $ra
    ctx->pc = 0x3ABD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABD94u;
        // 0x3abd98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABD9Cu;
    // 0x3abd9c: 0x0  nop
    ctx->pc = 0x3abd9cu;
    // NOP
    // 0x3abda0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3abda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3abda4: 0x3e00008  jr          $ra
    ctx->pc = 0x3ABDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABDA4u;
        // 0x3abda8: 0x24426da8  addiu       $v0, $v0, 0x6DA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABDACu;
    // 0x3abdac: 0x0  nop
    ctx->pc = 0x3abdacu;
    // NOP
}
