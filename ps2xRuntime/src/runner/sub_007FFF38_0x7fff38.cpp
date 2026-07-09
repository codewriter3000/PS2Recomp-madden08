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

// Function: sub_007FFF38
// Address: 0x7fff38 - 0x8001d8
void sub_007FFF38_0x7fff38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FFF38_0x7fff38");
#endif

    switch (ctx->pc) {
        case 0x7fff9cu: goto label_7fff9c;
        case 0x7ffff0u: goto label_7ffff0;
        case 0x800044u: goto label_800044;
        case 0x800068u: goto label_800068;
        case 0x8000a8u: goto label_8000a8;
        case 0x8000dcu: goto label_8000dc;
        case 0x8000fcu: goto label_8000fc;
        case 0x80012cu: goto label_80012c;
        case 0x800150u: goto label_800150;
        default: break;
    }

    ctx->pc = 0x7fff38u;

    // 0x7fff38: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7fff38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7fff3c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7fff3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7fff40: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7fff40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7fff44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fff44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fff48: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7fff48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7fff4c: 0x26070010  addiu       $a3, $s0, 0x10
    ctx->pc = 0x7fff4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7fff50: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7fff50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7fff54: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7fff54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fff58: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7fff58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7fff5c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7fff5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fff60: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7fff60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7fff64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fff64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fff68: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7fff68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7fff6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7fff6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fff70: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7fff70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7fff74: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7fff74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fff78: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7fff78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7fff7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fff7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fff80: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7fff80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fff84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7fff84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7fff88: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x7fff88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7fff8c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x7fff8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x7fff90: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x7fff90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7fff94: 0xc200600  jal         func_801800
    ctx->pc = 0x7FFF94u;
    SET_GPR_U32(ctx, 31, 0x7FFF9Cu);
    ctx->pc = 0x7FFF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFF94u;
    // 0x7fff98: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FFF94u, 0x7FFF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFF9Cu;
label_7fff9c:
    // 0x7fff9c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7fff9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7fffa0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7fffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7fffa4: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x7fffa4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x7fffa8: 0x2444d860  addiu       $a0, $v0, -0x27A0
    ctx->pc = 0x7fffa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957152));
    // 0x7fffac: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x7fffacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7fffb0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7fffb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fffb4: 0x8c46d860  lw          $a2, -0x27A0($v0)
    ctx->pc = 0x7fffb4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x95D860u));
    // 0x7fffb8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x7fffb8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fffbc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7fffbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D868u));
    // 0x7fffc0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7fffc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D86Cu));
    // 0x7fffc4: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x7fffc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7fffc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fffcc: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x7fffccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x7fffd0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7fffd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7fffd4: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x7fffd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7fffd8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7fffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7fffdc: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x7fffdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7fffe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fffe4: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x7fffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x7fffe8: 0x8e740018  lw          $s4, 0x18($s3)
    ctx->pc = 0x7fffe8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x7fffec: 0x0  nop
    ctx->pc = 0x7fffecu;
    // NOP
label_7ffff0:
    // 0x7ffff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ffff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffff4: 0x8e160000  lw          $s6, 0x0($s0)
    ctx->pc = 0x7ffff4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ffff8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ffff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ffffc: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x7ffffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x800000: 0x143100  sll         $a2, $s4, 4
    ctx->pc = 0x800000u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x800004: 0xae630018  sw          $v1, 0x18($s3)
    ctx->pc = 0x800004u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3));
    // 0x800008: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x800008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x80000c: 0x8ee30008  lw          $v1, 0x8($s7)
    ctx->pc = 0x80000cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x800010: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x800010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x800014: 0xafc20008  sw          $v0, 0x8($fp)
    ctx->pc = 0x800014u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 2));
    // 0x800018: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x800018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x80001c: 0xaee30008  sw          $v1, 0x8($s7)
    ctx->pc = 0x80001cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 3));
    // 0x800020: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x800020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x800024: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x800024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x800028: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x800028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x80002c: 0x668821  addu        $s1, $v1, $a2
    ctx->pc = 0x80002cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x800030: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x800030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x800034: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x800034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x800038: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x800038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x80003c: 0xc200600  jal         func_801800
    ctx->pc = 0x80003Cu;
    SET_GPR_U32(ctx, 31, 0x800044u);
    ctx->pc = 0x800040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80003Cu;
    // 0x800040: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x80003Cu, 0x800044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800044u;
label_800044:
    // 0x800044: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x800044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x800048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x800048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80004c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80004cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800050: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x800050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x800054: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x800054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x800058: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x800058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x80005c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x80005cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x800060: 0xc200600  jal         func_801800
    ctx->pc = 0x800060u;
    SET_GPR_U32(ctx, 31, 0x800068u);
    ctx->pc = 0x800064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800060u;
    // 0x800064: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800060u, 0x800068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800068u;
label_800068:
    // 0x800068: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x800068u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x80006c: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x80006cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x800070: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x800070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x800074: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x800074u;
    {
        const bool branch_taken_0x800074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x800078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800074u;
        // 0x800078: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800074) {
            ctx->pc = 0x800090u;
            goto label_800090;
        }
    }
    ctx->pc = 0x80007Cu;
    // 0x80007c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800080: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x800080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x800084: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x800084u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800088: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x800088u;
    {
        const bool branch_taken_0x800088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800088u;
        // 0x80008c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800088) {
            ctx->pc = 0x8000B4u;
            goto label_8000b4;
        }
    }
    ctx->pc = 0x800090u;
label_800090:
    // 0x800090: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x800090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800094: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x800094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800098: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x800098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80009c: 0x26280004  addiu       $t0, $s1, 0x4
    ctx->pc = 0x80009cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x8000a0: 0xc1ffa74  jal         func_7FE9D0
    ctx->pc = 0x8000A0u;
    SET_GPR_U32(ctx, 31, 0x8000A8u);
    ctx->pc = 0x8000A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8000A0u;
    // 0x8000a4: 0x26290008  addiu       $t1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE9D0u, 0x8000A0u, 0x8000A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8000A8u;
label_8000a8:
    // 0x8000a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8000a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8000ac: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8000acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8000b0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x8000b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_8000b4:
    // 0x8000b4: 0xae36000c  sw          $s6, 0xC($s1)
    ctx->pc = 0x8000b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 22));
    // 0x8000b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8000b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8000bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8000bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8000c0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x8000c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8000c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8000c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8000c8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x8000c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8000cc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x8000ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x8000d0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x8000d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8000d4: 0xc200600  jal         func_801800
    ctx->pc = 0x8000D4u;
    SET_GPR_U32(ctx, 31, 0x8000DCu);
    ctx->pc = 0x8000D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8000D4u;
    // 0x8000d8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8000D4u, 0x8000DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8000DCu;
label_8000dc:
    // 0x8000dc: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x8000dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x8000e0: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x8000e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x8000e4: 0x2873818  mult        $a3, $s4, $a3
    ctx->pc = 0x8000e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x8000e8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x8000e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8000ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8000ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8000f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8000f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8000f4: 0xc1ffaae  jal         func_7FEAB8
    ctx->pc = 0x8000F4u;
    SET_GPR_U32(ctx, 31, 0x8000FCu);
    ctx->pc = 0x8000F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8000F4u;
    // 0x8000f8: 0x473821  addu        $a3, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FEAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FEAB8u, 0x8000F4u, 0x8000FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8000FCu;
label_8000fc:
    // 0x8000fc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8000fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800100: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x800100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x800104: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x800104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x800108: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x800108u;
    {
        const bool branch_taken_0x800108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800108u;
        // 0x80010c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800108) {
            ctx->pc = 0x800158u;
            goto label_800158;
        }
    }
    ctx->pc = 0x800110u;
    // 0x800110: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x800110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x800114: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800118: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x800118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x80011c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80011cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x800120: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x800120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x800124: 0xc200600  jal         func_801800
    ctx->pc = 0x800124u;
    SET_GPR_U32(ctx, 31, 0x80012Cu);
    ctx->pc = 0x800128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800124u;
    // 0x800128: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800124u, 0x80012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80012Cu;
label_80012c:
    // 0x80012c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x80012cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x800130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x800130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800134: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800138: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x800138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x80013c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x80013cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x800140: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x800140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x800144: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x800144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x800148: 0xc200600  jal         func_801800
    ctx->pc = 0x800148u;
    SET_GPR_U32(ctx, 31, 0x800150u);
    ctx->pc = 0x80014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800148u;
    // 0x80014c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800148u, 0x800150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800150u;
label_800150:
    // 0x800150: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x800150u;
    {
        const bool branch_taken_0x800150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800150u;
        // 0x800154: 0x8e740018  lw          $s4, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800150) {
            ctx->pc = 0x7FFFF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ffff0;
        }
    }
    ctx->pc = 0x800158u;
label_800158:
    // 0x800158: 0x8e740018  lw          $s4, 0x18($s3)
    ctx->pc = 0x800158u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x80015c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x80015cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x800160: 0x2445d860  addiu       $a1, $v0, -0x27A0
    ctx->pc = 0x800160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957152));
    // 0x800164: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x800164u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x800168: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x800168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x80016c: 0x24a80010  addiu       $t0, $a1, 0x10
    ctx->pc = 0x80016cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x800170: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x800170u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    // 0x800174: 0x143100  sll         $a2, $s4, 4
    ctx->pc = 0x800174u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x800178: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x800178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80017c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x80017cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x800180: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x800180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x800184: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x800184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x800188: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x800188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x80018c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x80018cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x800190: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x800190u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x800194: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x800194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x800198: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x800198u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x80019c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x80019cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8001a0: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x8001a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x8001a4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x8001a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8001a8: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x8001a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x8001ac: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x8001acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8001b0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x8001b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8001b4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x8001b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8001b8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x8001b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8001bc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x8001bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8001c0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x8001c0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8001c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8001c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8001c8: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x8001c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x8001cc: 0x3e00008  jr          $ra
    ctx->pc = 0x8001CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8001D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8001CCu;
        // 0x8001d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8001CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8001D4u;
    // 0x8001d4: 0x0  nop
    ctx->pc = 0x8001d4u;
    // NOP
}
