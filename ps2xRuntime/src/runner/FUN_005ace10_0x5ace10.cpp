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

// Function: FUN_005ace10
// Address: 0x5ace10 - 0x5acfc0
void FUN_005ace10_0x5ace10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ace10_0x5ace10");
#endif

    switch (ctx->pc) {
        case 0x5ace84u: goto label_5ace84;
        case 0x5acec0u: goto label_5acec0;
        case 0x5acef8u: goto label_5acef8;
        case 0x5acf00u: goto label_5acf00;
        case 0x5acf2cu: goto label_5acf2c;
        case 0x5acf34u: goto label_5acf34;
        case 0x5acf64u: goto label_5acf64;
        case 0x5acf88u: goto label_5acf88;
        case 0x5acf90u: goto label_5acf90;
        default: break;
    }

    ctx->pc = 0x5ace10u;

    // 0x5ace10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5ace10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5ace14: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ace14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ace18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5ace18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5ace1c: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ace1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ace20: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5ace20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5ace24: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5ace24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ace28: 0x2a29818  mult        $s3, $s5, $v0
    ctx->pc = 0x5ace28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x5ace2c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5ace2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5ace30: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5ace30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5ace34: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5ace34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5ace38: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5ace38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ace3c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5ace3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5ace40: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5ace40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5ace44: 0x26620004  addiu       $v0, $s3, 0x4
    ctx->pc = 0x5ace44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5ace48: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5ace48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5ace4c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5ace4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5ace50: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5ace50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5ace54: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5ace54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5ace58: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5ace58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5ace5c: 0x2452003c  addiu       $s2, $v0, 0x3C
    ctx->pc = 0x5ace5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x5ace60: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5ace60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5ace64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ace64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ace68: 0x9246156b  lbu         $a2, 0x156B($s2)
    ctx->pc = 0x5ace68u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ace6c: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5ACE6Cu;
    {
        const bool branch_taken_0x5ace6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x5ACE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACE6Cu;
        // 0x5ace70: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ace6c) {
            ctx->pc = 0x5ACE8Cu;
            goto label_5ace8c;
        }
    }
    ctx->pc = 0x5ACE74u;
    // 0x5ace74: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x5ace74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5ace78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ace78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ace7c: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x5ACE7Cu;
    SET_GPR_U32(ctx, 31, 0x5ACE84u);
    ctx->pc = 0x5ACE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACE7Cu;
    // 0x5ace80: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x5ACE7Cu, 0x5ACE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACE84u;
label_5ace84:
    // 0x5ace84: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5ACE84u;
    {
        const bool branch_taken_0x5ace84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACE84u;
        // 0x5ace88: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ace84) {
            ctx->pc = 0x5ACF40u;
            goto label_5acf40;
        }
    }
    ctx->pc = 0x5ACE8Cu;
label_5ace8c:
    // 0x5ace8c: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x5ace8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5ace90: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x5ace90u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x5ace94: 0xb01018  mult        $v0, $a1, $s0
    ctx->pc = 0x5ace94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ace98: 0x32b400ff  andi        $s4, $s5, 0xFF
    ctx->pc = 0x5ace98u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5ace9c: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x5ace9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5acea0: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x5acea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5acea4: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5acea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5acea8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5acea8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aceac: 0x8c9e1fa8  lw          $fp, 0x1FA8($a0)
    ctx->pc = 0x5aceacu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8104)));
    // 0x5aceb0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5aceb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aceb4: 0x8c761fa0  lw          $s6, 0x1FA0($v1)
    ctx->pc = 0x5aceb4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8096)));
    // 0x5aceb8: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x5ACEB8u;
    SET_GPR_U32(ctx, 31, 0x5ACEC0u);
    ctx->pc = 0x5ACEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACEB8u;
    // 0x5acebc: 0x8c571fa4  lw          $s7, 0x1FA4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x5ACEB8u, 0x5ACEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACEC0u;
label_5acec0:
    // 0x5acec0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5acec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5acec4: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5acec4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5acec8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5acec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5acecc: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x5aceccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5aced0: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x5aced0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5aced4: 0x92021fb0  lbu         $v0, 0x1FB0($s0)
    ctx->pc = 0x5aced4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8112)));
    // 0x5aced8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5ACED8u;
    {
        const bool branch_taken_0x5aced8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACED8u;
        // 0x5acedc: 0x731021  addu        $v0, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aced8) {
            ctx->pc = 0x5ACF3Cu;
            goto label_5acf3c;
        }
    }
    ctx->pc = 0x5ACEE0u;
    // 0x5acee0: 0x26e7ffff  addiu       $a3, $s7, -0x1
    ctx->pc = 0x5acee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x5acee4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x5acee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5acee8: 0x32c600ff  andi        $a2, $s6, 0xFF
    ctx->pc = 0x5acee8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x5aceec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5aceecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acef0: 0xc169c2e  jal         func_5A70B8
    ctx->pc = 0x5ACEF0u;
    SET_GPR_U32(ctx, 31, 0x5ACEF8u);
    ctx->pc = 0x5ACEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACEF0u;
    // 0x5acef4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70B8u, 0x5ACEF0u, 0x5ACEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACEF8u;
label_5acef8:
    // 0x5acef8: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5ACEF8u;
    SET_GPR_U32(ctx, 31, 0x5ACF00u);
    ctx->pc = 0x5ACEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACEF8u;
    // 0x5acefc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5ACEF8u, 0x5ACF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACF00u;
label_5acf00:
    // 0x5acf00: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5acf00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5acf04: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5acf04u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5acf08: 0x27c6ffff  addiu       $a2, $fp, -0x1
    ctx->pc = 0x5acf08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x5acf0c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5acf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5acf10: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x5acf10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acf14: 0xf31021  addu        $v0, $a3, $s3
    ctx->pc = 0x5acf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x5acf18: 0x8e451588  lw          $a1, 0x1588($s2)
    ctx->pc = 0x5acf18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
    // 0x5acf1c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x5acf1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5acf20: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x5acf20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x5acf24: 0xc169c38  jal         func_5A70E0
    ctx->pc = 0x5ACF24u;
    SET_GPR_U32(ctx, 31, 0x5ACF2Cu);
    ctx->pc = 0x5ACF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACF24u;
    // 0x5acf28: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70E0u, 0x5ACF24u, 0x5ACF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACF2Cu;
label_5acf2c:
    // 0x5acf2c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5ACF2Cu;
    SET_GPR_U32(ctx, 31, 0x5ACF34u);
    ctx->pc = 0x5ACF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACF2Cu;
    // 0x5acf30: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5ACF2Cu, 0x5ACF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACF34u;
label_5acf34:
    // 0x5acf34: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x5acf34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5acf38: 0xa246156b  sb          $a2, 0x156B($s2)
    ctx->pc = 0x5acf38u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5483), (uint8_t)GPR_U32(ctx, 6));
label_5acf3c:
    // 0x5acf3c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x5acf3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
label_5acf40:
    // 0x5acf40: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5acf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5acf44: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5acf44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5acf48: 0x36102044  ori         $s0, $s0, 0x2044
    ctx->pc = 0x5acf48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8260);
    // 0x5acf4c: 0x2b08018  mult        $s0, $s5, $s0
    ctx->pc = 0x5acf4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5acf50: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x5acf50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5acf54: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5acf54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acf58: 0x8c651590  lw          $a1, 0x1590($v1)
    ctx->pc = 0x5acf58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5520)));
    // 0x5acf5c: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x5ACF5Cu;
    SET_GPR_U32(ctx, 31, 0x5ACF64u);
    ctx->pc = 0x5ACF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACF5Cu;
    // 0x5acf60: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x5ACF5Cu, 0x5ACF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACF64u;
label_5acf64:
    // 0x5acf64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5acf64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5acf68: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5acf68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5acf6c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5acf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acf70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5acf70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acf74: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x5acf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5acf78: 0xa4820020  sh          $v0, 0x20($a0)
    ctx->pc = 0x5acf78u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x5acf7c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5acf7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acf80: 0xc169b02  jal         func_5A6C08
    ctx->pc = 0x5ACF80u;
    SET_GPR_U32(ctx, 31, 0x5ACF88u);
    ctx->pc = 0x5ACF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACF80u;
    // 0x5acf84: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6C08u, 0x5ACF80u, 0x5ACF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACF88u;
label_5acf88:
    // 0x5acf88: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x5ACF88u;
    SET_GPR_U32(ctx, 31, 0x5ACF90u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x5ACF88u, 0x5ACF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACF90u;
label_5acf90:
    // 0x5acf90: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5acf90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5acf94: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5acf94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5acf98: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5acf98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5acf9c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5acf9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5acfa0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5acfa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5acfa4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5acfa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5acfa8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5acfa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5acfac: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5acfacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5acfb0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5acfb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5acfb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5acfb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5acfb8: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ACFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACFB8u;
        // 0x5acfbc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACFC0u;
}
