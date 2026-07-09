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

// Function: sub_0078CAD8
// Address: 0x78cad8 - 0x78cdb0
void sub_0078CAD8_0x78cad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078CAD8_0x78cad8");
#endif

    switch (ctx->pc) {
        case 0x78cb08u: goto label_78cb08;
        case 0x78cb10u: goto label_78cb10;
        case 0x78cb24u: goto label_78cb24;
        case 0x78cb44u: goto label_78cb44;
        case 0x78cb60u: goto label_78cb60;
        case 0x78cb90u: goto label_78cb90;
        case 0x78cb9cu: goto label_78cb9c;
        case 0x78cbb0u: goto label_78cbb0;
        case 0x78cbb8u: goto label_78cbb8;
        case 0x78cbc8u: goto label_78cbc8;
        case 0x78cbe8u: goto label_78cbe8;
        case 0x78cbf8u: goto label_78cbf8;
        case 0x78cc08u: goto label_78cc08;
        case 0x78cc18u: goto label_78cc18;
        case 0x78cc20u: goto label_78cc20;
        case 0x78ccccu: goto label_78cccc;
        case 0x78cd48u: goto label_78cd48;
        default: break;
    }

    ctx->pc = 0x78cad8u;

    // 0x78cad8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x78cad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x78cadc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x78cadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x78cae0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x78cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x78cae4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x78cae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x78cae8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x78cae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x78caec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x78caecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x78caf0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x78caf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x78caf4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x78caf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x78caf8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x78caf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x78cafc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78cafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78cb00: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x78CB00u;
    SET_GPR_U32(ctx, 31, 0x78CB08u);
    ctx->pc = 0x78CB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CB00u;
    // 0x78cb04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78CB00u, 0x78CB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CB08u;
label_78cb08:
    // 0x78cb08: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x78CB08u;
    SET_GPR_U32(ctx, 31, 0x78CB10u);
    ctx->pc = 0x78CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CB08u;
    // 0x78cb0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x78CB08u, 0x78CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CB10u;
label_78cb10:
    // 0x78cb10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78cb10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cb14: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78CB14u;
    {
        const bool branch_taken_0x78cb14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x78cb14) {
            ctx->pc = 0x78CB2Cu;
            goto label_78cb2c;
        }
    }
    ctx->pc = 0x78CB1Cu;
    // 0x78cb1c: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78CB1Cu;
    SET_GPR_U32(ctx, 31, 0x78CB24u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78CB1Cu, 0x78CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CB24u;
label_78cb24:
    // 0x78cb24: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x78CB24u;
    {
        const bool branch_taken_0x78cb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CB24u;
        // 0x78cb28: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cb24) {
            ctx->pc = 0x78CC24u;
            goto label_78cc24;
        }
    }
    ctx->pc = 0x78CB2Cu;
label_78cb2c:
    // 0x78cb2c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x78cb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78cb30: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78CB30u;
    {
        const bool branch_taken_0x78cb30 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CB30u;
        // 0x78cb34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cb30) {
            ctx->pc = 0x78CB48u;
            goto label_78cb48;
        }
    }
    ctx->pc = 0x78CB38u;
    // 0x78cb38: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x78cb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78cb3c: 0xc1e50f4  jal         func_7943D0
    ctx->pc = 0x78CB3Cu;
    SET_GPR_U32(ctx, 31, 0x78CB44u);
    ctx->pc = 0x7943D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7943D0u, 0x78CB3Cu, 0x78CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CB44u;
label_78cb44:
    // 0x78cb44: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78cb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_78cb48:
    // 0x78cb48: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x78cb48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x78cb4c: 0x92030011  lbu         $v1, 0x11($s0)
    ctx->pc = 0x78cb4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x78cb50: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CB50u;
    {
        const bool branch_taken_0x78cb50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x78cb50) {
            ctx->pc = 0x78CB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CB50u;
            // 0x78cb54: 0x8e02009c  lw          $v0, 0x9C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CB64u;
            goto label_78cb64;
        }
    }
    ctx->pc = 0x78CB58u;
    // 0x78cb58: 0xc1f7d8e  jal         func_7DF638
    ctx->pc = 0x78CB58u;
    SET_GPR_U32(ctx, 31, 0x78CB60u);
    ctx->pc = 0x78CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CB58u;
    // 0x78cb5c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF638u, 0x78CB58u, 0x78CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CB60u;
label_78cb60:
    // 0x78cb60: 0x8e02009c  lw          $v0, 0x9C($s0)
    ctx->pc = 0x78cb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_78cb64:
    // 0x78cb64: 0x26130120  addiu       $s3, $s0, 0x120
    ctx->pc = 0x78cb64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    // 0x78cb68: 0x26140014  addiu       $s4, $s0, 0x14
    ctx->pc = 0x78cb68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x78cb6c: 0x26150018  addiu       $s5, $s0, 0x18
    ctx->pc = 0x78cb6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x78cb70: 0x2616001c  addiu       $s6, $s0, 0x1C
    ctx->pc = 0x78cb70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x78cb74: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x78CB74u;
    {
        const bool branch_taken_0x78cb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CB74u;
        // 0x78cb78: 0x26170084  addiu       $s7, $s0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cb74) {
            ctx->pc = 0x78CBB0u;
            goto label_78cbb0;
        }
    }
    ctx->pc = 0x78CB7Cu;
    // 0x78cb7c: 0x9202001a  lbu         $v0, 0x1A($s0)
    ctx->pc = 0x78cb7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x78cb80: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x78CB80u;
    {
        const bool branch_taken_0x78cb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CB80u;
        // 0x78cb84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cb80) {
            ctx->pc = 0x78CBB0u;
            goto label_78cbb0;
        }
    }
    ctx->pc = 0x78CB88u;
    // 0x78cb88: 0x2611009c  addiu       $s1, $s0, 0x9C
    ctx->pc = 0x78cb88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
    // 0x78cb8c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x78cb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_78cb90:
    // 0x78cb90: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x78cb90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x78cb94: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x78CB94u;
    SET_GPR_U32(ctx, 31, 0x78CB9Cu);
    ctx->pc = 0x78CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CB94u;
    // 0x78cb98: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x78CB94u, 0x78CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CB9Cu;
label_78cb9c:
    // 0x78cb9c: 0x9202001a  lbu         $v0, 0x1A($s0)
    ctx->pc = 0x78cb9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x78cba0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x78cba0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78cba4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78CBA4u;
    {
        const bool branch_taken_0x78cba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78cba4) {
            ctx->pc = 0x78CBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CBA4u;
            // 0x78cba8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CB90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78cb90;
        }
    }
    ctx->pc = 0x78CBACu;
    // 0x78cbac: 0x0  nop
    ctx->pc = 0x78cbacu;
    // NOP
label_78cbb0:
    // 0x78cbb0: 0xc1e4b64  jal         func_792D90
    ctx->pc = 0x78CBB0u;
    SET_GPR_U32(ctx, 31, 0x78CBB8u);
    ctx->pc = 0x78CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CBB0u;
    // 0x78cbb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792D90u, 0x78CBB0u, 0x78CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CBB8u;
label_78cbb8:
    // 0x78cbb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78CBB8u;
    {
        const bool branch_taken_0x78cbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CBB8u;
        // 0x78cbbc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cbb8) {
            ctx->pc = 0x78CBD0u;
            goto label_78cbd0;
        }
    }
    ctx->pc = 0x78CBC0u;
    // 0x78cbc0: 0xc1e4b4c  jal         func_792D30
    ctx->pc = 0x78CBC0u;
    SET_GPR_U32(ctx, 31, 0x78CBC8u);
    ctx->pc = 0x78CBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CBC0u;
    // 0x78cbc4: 0x2604012c  addiu       $a0, $s0, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792D30u, 0x78CBC0u, 0x78CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CBC8u;
label_78cbc8:
    // 0x78cbc8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x78CBC8u;
    {
        const bool branch_taken_0x78cbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78cbc8) {
            ctx->pc = 0x78CBB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78cbb0;
        }
    }
    ctx->pc = 0x78CBD0u;
label_78cbd0:
    // 0x78cbd0: 0xa2000010  sb          $zero, 0x10($s0)
    ctx->pc = 0x78cbd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x78cbd4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x78cbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cbd8: 0xae000138  sw          $zero, 0x138($s0)
    ctx->pc = 0x78cbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 0));
    // 0x78cbdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78cbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cbe0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x78CBE0u;
    SET_GPR_U32(ctx, 31, 0x78CBE8u);
    ctx->pc = 0x78CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CBE0u;
    // 0x78cbe4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78CBE0u, 0x78CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CBE8u;
label_78cbe8:
    // 0x78cbe8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x78cbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cbec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78cbecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cbf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x78CBF0u;
    SET_GPR_U32(ctx, 31, 0x78CBF8u);
    ctx->pc = 0x78CBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CBF0u;
    // 0x78cbf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78CBF0u, 0x78CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CBF8u;
label_78cbf8:
    // 0x78cbf8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x78cbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cbfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78cbfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cc00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x78CC00u;
    SET_GPR_U32(ctx, 31, 0x78CC08u);
    ctx->pc = 0x78CC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CC00u;
    // 0x78cc04: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78CC00u, 0x78CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CC08u;
label_78cc08:
    // 0x78cc08: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x78cc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cc0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78cc0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cc10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x78CC10u;
    SET_GPR_U32(ctx, 31, 0x78CC18u);
    ctx->pc = 0x78CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CC10u;
    // 0x78cc14: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78CC10u, 0x78CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CC18u;
label_78cc18:
    // 0x78cc18: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78CC18u;
    SET_GPR_U32(ctx, 31, 0x78CC20u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78CC18u, 0x78CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CC20u;
label_78cc20:
    // 0x78cc20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78cc20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78cc24:
    // 0x78cc24: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x78cc24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78cc28: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x78cc28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78cc2c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x78cc2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78cc30: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x78cc30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78cc34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x78cc34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78cc38: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x78cc38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78cc3c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x78cc3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78cc40: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x78cc40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78cc44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78cc44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78cc48: 0x3e00008  jr          $ra
    ctx->pc = 0x78CC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CC48u;
        // 0x78cc4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78CC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78CC50u;
    // 0x78cc50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78cc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78cc54: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x78cc54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x78cc58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78cc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x78cc5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78cc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78cc60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78cc60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cc64: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x78cc64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78cc68: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x78cc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78cc6c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x78cc6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x78cc70: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x78cc70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78cc74: 0x0  nop
    ctx->pc = 0x78cc74u;
    // NOP
    // 0x78cc78: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x78CC78u;
    {
        const bool branch_taken_0x78cc78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CC78u;
        // 0x78cc7c: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cc78) {
            ctx->pc = 0x78CC90u;
            goto label_78cc90;
        }
    }
    ctx->pc = 0x78CC80u;
    // 0x78cc80: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x78cc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78cc84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x78cc84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78cc88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78CC88u;
    {
        const bool branch_taken_0x78cc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78cc88) {
            ctx->pc = 0x78CC9Cu;
            goto label_78cc9c;
        }
    }
    ctx->pc = 0x78CC90u;
label_78cc90:
    // 0x78cc90: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x78cc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78cc94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x78cc94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78cc98: 0x0  nop
    ctx->pc = 0x78cc98u;
    // NOP
label_78cc9c:
    // 0x78cc9c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x78CC9Cu;
    {
        const bool branch_taken_0x78cc9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x78cc9c) {
            ctx->pc = 0x78CCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CC9Cu;
            // 0x78cca0: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CCB0u;
            goto label_78ccb0;
        }
    }
    ctx->pc = 0x78CCA4u;
    // 0x78cca4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x78cca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x78cca8: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x78cca8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x78ccac: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x78ccacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_78ccb0:
    // 0x78ccb0: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x78ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x78ccb4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x78ccb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78ccb8: 0x2442013c  addiu       $v0, $v0, 0x13C
    ctx->pc = 0x78ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 316));
    // 0x78ccbc: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x78ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x78ccc0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x78ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x78ccc4: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x78CCC4u;
    SET_GPR_U32(ctx, 31, 0x78CCCCu);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x78CCC4u, 0x78CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CCCCu;
label_78cccc:
    // 0x78cccc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x78ccccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ccd0: 0x4a0001d  bltz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x78CCD0u;
    {
        const bool branch_taken_0x78ccd0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x78CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CCD0u;
        // 0x78ccd4: 0x24090090  addiu       $t1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ccd0) {
            ctx->pc = 0x78CD48u;
            goto label_78cd48;
        }
    }
    ctx->pc = 0x78CCD8u;
    // 0x78ccd8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78ccdc: 0xa92818  mult        $a1, $a1, $t1
    ctx->pc = 0x78ccdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x78cce0: 0x8c4803cc  lw          $t0, 0x3CC($v0)
    ctx->pc = 0x78cce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 972)));
    // 0x78cce4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x78cce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x78cce8: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x78cce8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x78ccec: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x78ccecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x78ccf0: 0x2407ff80  addiu       $a3, $zero, -0x80
    ctx->pc = 0x78ccf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x78ccf4: 0x2484f5e0  addiu       $a0, $a0, -0xA20
    ctx->pc = 0x78ccf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964704));
    // 0x78ccf8: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x78ccf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x78ccfc: 0x90a20023  lbu         $v0, 0x23($a1)
    ctx->pc = 0x78ccfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 35)));
    // 0x78cd00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x78cd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x78cd04: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x78cd04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78cd08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78cd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78cd0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x78cd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x78cd10: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x78cd10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78cd14: 0x1047000c  beq         $v0, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x78CD14u;
    {
        const bool branch_taken_0x78cd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x78CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CD14u;
        // 0x78cd18: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cd14) {
            ctx->pc = 0x78CD48u;
            goto label_78cd48;
        }
    }
    ctx->pc = 0x78CD1Cu;
    // 0x78cd1c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x78cd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x78cd20: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x78cd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x78cd24: 0xc460b864  lwc1        $f0, -0x479C($v1)
    ctx->pc = 0x78cd24u;
    { uint32_t bits = FAST_READ32(0x88B864u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78cd28: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x78cd28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x78cd2c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x78cd2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78cd30: 0x891818  mult        $v1, $a0, $t1
    ctx->pc = 0x78cd30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78cd34: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x78cd34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x78cd38: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x78cd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x78cd3c: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x78cd3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x78cd40: 0xc1e380e  jal         func_78E038
    ctx->pc = 0x78CD40u;
    SET_GPR_U32(ctx, 31, 0x78CD48u);
    ctx->pc = 0x78CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CD40u;
    // 0x78cd44: 0xe4410038  swc1        $f1, 0x38($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x78CD40u, 0x78CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CD48u;
label_78cd48:
    // 0x78cd48: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x78cd48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78cd4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x78cd4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78cd50: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x78cd50u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78cd54: 0x0  nop
    ctx->pc = 0x78cd54u;
    // NOP
    // 0x78cd58: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x78CD58u;
    {
        const bool branch_taken_0x78cd58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CD58u;
        // 0x78cd5c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cd58) {
            ctx->pc = 0x78CDA0u;
            goto label_78cda0;
        }
    }
    ctx->pc = 0x78CD60u;
    // 0x78cd60: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x78cd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x78cd64: 0x8c625468  lw          $v0, 0x5468($v1)
    ctx->pc = 0x78cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21608)));
    // 0x78cd68: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CD68u;
    {
        const bool branch_taken_0x78cd68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x78cd68) {
            ctx->pc = 0x78CD6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CD68u;
            // 0x78cd6c: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CD7Cu;
            goto label_78cd7c;
        }
    }
    ctx->pc = 0x78CD70u;
    // 0x78cd70: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x78cd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78cd74: 0xac625468  sw          $v0, 0x5468($v1)
    ctx->pc = 0x78cd74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 21608), GPR_U32(ctx, 2));
    // 0x78cd78: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x78cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_78cd7c:
    // 0x78cd7c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CD7Cu;
    {
        const bool branch_taken_0x78cd7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78cd7c) {
            ctx->pc = 0x78CD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CD7Cu;
            // 0x78cd80: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CD90u;
            goto label_78cd90;
        }
    }
    ctx->pc = 0x78CD84u;
    // 0x78cd84: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x78cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78cd88: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x78cd88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x78cd8c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x78cd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_78cd90:
    // 0x78cd90: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CD90u;
    {
        const bool branch_taken_0x78cd90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CD90u;
        // 0x78cd94: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cd90) {
            ctx->pc = 0x78CDA4u;
            goto label_78cda4;
        }
    }
    ctx->pc = 0x78CD98u;
    // 0x78cd98: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x78cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x78cd9c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x78cd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_78cda0:
    // 0x78cda0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78cda0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_78cda4:
    // 0x78cda4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78cda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78cda8: 0x3e00008  jr          $ra
    ctx->pc = 0x78CDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CDA8u;
        // 0x78cdac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78CDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78CDB0u;
}
