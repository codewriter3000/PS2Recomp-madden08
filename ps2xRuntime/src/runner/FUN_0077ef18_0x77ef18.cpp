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

// Function: FUN_0077ef18
// Address: 0x77ef18 - 0x77f088
void FUN_0077ef18_0x77ef18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077ef18_0x77ef18");
#endif

    switch (ctx->pc) {
        case 0x77ef68u: goto label_77ef68;
        case 0x77ef80u: goto label_77ef80;
        case 0x77ef90u: goto label_77ef90;
        case 0x77ef98u: goto label_77ef98;
        case 0x77f024u: goto label_77f024;
        case 0x77f070u: goto label_77f070;
        default: break;
    }

    ctx->pc = 0x77ef18u;

    // 0x77ef18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x77ef18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77ef1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77ef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77ef20: 0x94422de0  lhu         $v0, 0x2DE0($v0)
    ctx->pc = 0x77ef20u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912DE0u));
    // 0x77ef24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x77ef24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x77ef28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77ef28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77ef2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77ef2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ef30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77ef30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77ef34: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x77EF34u;
    {
        const bool branch_taken_0x77ef34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EF34u;
        // 0x77ef38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ef34) {
            ctx->pc = 0x77F070u;
            goto label_77f070;
        }
    }
    ctx->pc = 0x77EF3Cu;
    // 0x77ef3c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77ef3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77ef40: 0x90422de2  lbu         $v0, 0x2DE2($v0)
    ctx->pc = 0x77ef40u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912DE2u));
    // 0x77ef44: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x77ef44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x77ef48: 0x1043004a  beq         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x77EF48u;
    {
        const bool branch_taken_0x77ef48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x77EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EF48u;
        // 0x77ef4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ef48) {
            ctx->pc = 0x77F074u;
            goto label_77f074;
        }
    }
    ctx->pc = 0x77EF50u;
    // 0x77ef50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77ef54: 0x90422de3  lbu         $v0, 0x2DE3($v0)
    ctx->pc = 0x77ef54u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912DE3u));
    // 0x77ef58: 0x10430047  beq         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x77EF58u;
    {
        const bool branch_taken_0x77ef58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x77EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EF58u;
        // 0x77ef5c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ef58) {
            ctx->pc = 0x77F078u;
            goto label_77f078;
        }
    }
    ctx->pc = 0x77EF60u;
    // 0x77ef60: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x77EF60u;
    SET_GPR_U32(ctx, 31, 0x77EF68u);
    ctx->pc = 0x77EF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EF60u;
    // 0x77ef64: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x77EF60u, 0x77EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EF68u;
label_77ef68:
    // 0x77ef68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x77EF68u;
    {
        const bool branch_taken_0x77ef68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EF68u;
        // 0x77ef6c: 0x8f838360  lw          $v1, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ef68) {
            ctx->pc = 0x77EF88u;
            goto label_77ef88;
        }
    }
    ctx->pc = 0x77EF70u;
    // 0x77ef70: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x77ef70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x77ef74: 0x8c620df0  lw          $v0, 0xDF0($v1)
    ctx->pc = 0x77ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3568)));
    // 0x77ef78: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x77EF78u;
    SET_GPR_U32(ctx, 31, 0x77EF80u);
    ctx->pc = 0x77EF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EF78u;
    // 0x77ef7c: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x77EF78u, 0x77EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EF80u;
label_77ef80:
    // 0x77ef80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x77EF80u;
    {
        const bool branch_taken_0x77ef80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EF80u;
        // 0x77ef84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ef80) {
            ctx->pc = 0x77EF9Cu;
            goto label_77ef9c;
        }
    }
    ctx->pc = 0x77EF88u;
label_77ef88:
    // 0x77ef88: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x77EF88u;
    SET_GPR_U32(ctx, 31, 0x77EF90u);
    ctx->pc = 0x77EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EF88u;
    // 0x77ef8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x77EF88u, 0x77EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EF90u;
label_77ef90:
    // 0x77ef90: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x77EF90u;
    SET_GPR_U32(ctx, 31, 0x77EF98u);
    ctx->pc = 0x77EF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EF90u;
    // 0x77ef94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x77EF90u, 0x77EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EF98u;
label_77ef98:
    // 0x77ef98: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x77ef98u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_77ef9c:
    // 0x77ef9c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x77EF9Cu;
    {
        const bool branch_taken_0x77ef9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EF9Cu;
        // 0x77efa0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ef9c) {
            ctx->pc = 0x77EFACu;
            goto label_77efac;
        }
    }
    ctx->pc = 0x77EFA4u;
    // 0x77efa4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x77EFA4u;
    {
        const bool branch_taken_0x77efa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EFA4u;
        // 0x77efa8: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77efa4) {
            ctx->pc = 0x77EFD4u;
            goto label_77efd4;
        }
    }
    ctx->pc = 0x77EFACu;
label_77efac:
    // 0x77efac: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x77efacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77efb0: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x77efb0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x77efb4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77EFB4u;
    {
        const bool branch_taken_0x77efb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x77efb4) {
            ctx->pc = 0x77EFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77EFB4u;
            // 0x77efb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77EFBCu;
            goto label_77efbc;
        }
    }
    ctx->pc = 0x77EFBCu;
label_77efbc:
    // 0x77efbc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77efbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77efc0: 0x2810  mfhi        $a1
    ctx->pc = 0x77efc0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x77efc4: 0x1012  mflo        $v0
    ctx->pc = 0x77efc4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x77efc8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x77efc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77efcc: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x77efccu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x77efd0: 0x2010  mfhi        $a0
    ctx->pc = 0x77efd0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_77efd4:
    // 0x77efd4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77efd8: 0x90422de2  lbu         $v0, 0x2DE2($v0)
    ctx->pc = 0x77efd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912DE2u));
    // 0x77efdc: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x77EFDCu;
    {
        const bool branch_taken_0x77efdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x77EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EFDCu;
        // 0x77efe0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77efdc) {
            ctx->pc = 0x77F024u;
            goto label_77f024;
        }
    }
    ctx->pc = 0x77EFE4u;
    // 0x77efe4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77efe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77efe8: 0xa0242de2  sb          $a0, 0x2DE2($at)
    ctx->pc = 0x77efe8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912DE2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912DE2u, _value); } while (0);
    // 0x77efec: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x77efecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x77eff0: 0x94632de4  lhu         $v1, 0x2DE4($v1)
    ctx->pc = 0x77eff0u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x912DE4u));
    // 0x77eff4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77eff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77eff8: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77eff8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77effc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77effcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f000: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f004: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x77f004u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x77f008: 0x90e72de2  lbu         $a3, 0x2DE2($a3)
    ctx->pc = 0x77f008u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x912DE2u));
    // 0x77f00c: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f00cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f010: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f014: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f018: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f01c: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F01Cu;
    SET_GPR_U32(ctx, 31, 0x77F024u);
    ctx->pc = 0x77F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F01Cu;
    // 0x77f020: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F01Cu, 0x77F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F024u;
label_77f024:
    // 0x77f024: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77f024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77f028: 0x90422de3  lbu         $v0, 0x2DE3($v0)
    ctx->pc = 0x77f028u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912DE3u));
    // 0x77f02c: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x77F02Cu;
    {
        const bool branch_taken_0x77f02c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x77F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F02Cu;
        // 0x77f030: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f02c) {
            ctx->pc = 0x77F070u;
            goto label_77f070;
        }
    }
    ctx->pc = 0x77F034u;
    // 0x77f034: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77f034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77f038: 0xa0302de3  sb          $s0, 0x2DE3($at)
    ctx->pc = 0x77f038u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912DE3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912DE3u, _value); } while (0);
    // 0x77f03c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x77f03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x77f040: 0x94632de6  lhu         $v1, 0x2DE6($v1)
    ctx->pc = 0x77f040u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x912DE6u));
    // 0x77f044: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f048: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f048u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f04c: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x77f04cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x77f050: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f054: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f058: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f058u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f05c: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f05cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f060: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f064: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f068: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F068u;
    SET_GPR_U32(ctx, 31, 0x77F070u);
    ctx->pc = 0x77F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F068u;
    // 0x77f06c: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F068u, 0x77F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F070u;
label_77f070:
    // 0x77f070: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77f070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_77f074:
    // 0x77f074: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77f074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_77f078:
    // 0x77f078: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77f078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77f07c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77f07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77f080: 0x3e00008  jr          $ra
    ctx->pc = 0x77F080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F080u;
        // 0x77f084: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77F080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77F088u;
}
