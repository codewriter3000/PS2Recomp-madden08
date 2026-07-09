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

// Function: sub_0078AB30
// Address: 0x78ab30 - 0x78ae88
void sub_0078AB30_0x78ab30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078AB30_0x78ab30");
#endif

    switch (ctx->pc) {
        case 0x78abc4u: goto label_78abc4;
        case 0x78abd4u: goto label_78abd4;
        case 0x78ac08u: goto label_78ac08;
        case 0x78acb0u: goto label_78acb0;
        case 0x78acc4u: goto label_78acc4;
        case 0x78acd4u: goto label_78acd4;
        case 0x78ace4u: goto label_78ace4;
        case 0x78acfcu: goto label_78acfc;
        case 0x78ad0cu: goto label_78ad0c;
        case 0x78adb0u: goto label_78adb0;
        case 0x78add4u: goto label_78add4;
        case 0x78ae20u: goto label_78ae20;
        case 0x78ae28u: goto label_78ae28;
        default: break;
    }

    ctx->pc = 0x78ab30u;

label_78ab30:
    // 0x78ab30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x78ab30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x78ab34: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78ab34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78ab38: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x78ab38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x78ab3c: 0x24424ca0  addiu       $v0, $v0, 0x4CA0
    ctx->pc = 0x78ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x78ab40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78ab40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ab44: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x78ab44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x78ab48: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x78ab48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x78ab4c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x78ab4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x78ab50: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x78ab50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x78ab54: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x78ab54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x78ab58: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x78ab58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x78ab5c: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x78ab5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x78ab60: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x78ab60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x78ab64: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x78ab64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x78ab68: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x78ab68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x78ab6c: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x78ab6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x78ab70: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x78ab70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x78ab74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78ab74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78ab78: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x78ab78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78ab7c: 0x92020027  lbu         $v0, 0x27($s0)
    ctx->pc = 0x78ab7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x78ab80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x78ab80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x78ab84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x78ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x78ab88: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x78ab88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x78ab8c: 0xa2020027  sb          $v0, 0x27($s0)
    ctx->pc = 0x78ab8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 2));
    // 0x78ab90: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x78ab90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x78ab94: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x78ab94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x78ab98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x78ab98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78ab9c: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x78ab9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x78aba0: 0x304400f0  andi        $a0, $v0, 0xF0
    ctx->pc = 0x78aba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x78aba4: 0x90670001  lbu         $a3, 0x1($v1)
    ctx->pc = 0x78aba4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x78aba8: 0x1486000c  bne         $a0, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x78ABA8u;
    {
        const bool branch_taken_0x78aba8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x78ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ABA8u;
        // 0x78abac: 0xae050008  sw          $a1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78aba8) {
            ctx->pc = 0x78ABDCu;
            goto label_78abdc;
        }
    }
    ctx->pc = 0x78ABB0u;
    // 0x78abb0: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x78abb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x78abb4: 0x54e2000a  bnel        $a3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x78ABB4u;
    {
        const bool branch_taken_0x78abb4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x78abb4) {
            ctx->pc = 0x78ABB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ABB4u;
            // 0x78abb8: 0x92020027  lbu         $v0, 0x27($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ABE0u;
            goto label_78abe0;
        }
    }
    ctx->pc = 0x78ABBCu;
    // 0x78abbc: 0xc1e295a  jal         func_78A568
    ctx->pc = 0x78ABBCu;
    SET_GPR_U32(ctx, 31, 0x78ABC4u);
    ctx->pc = 0x78ABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ABBCu;
    // 0x78abc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A568u, 0x78ABBCu, 0x78ABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ABC4u;
label_78abc4:
    // 0x78abc4: 0x5040005d  beql        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x78ABC4u;
    {
        const bool branch_taken_0x78abc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78abc4) {
            ctx->pc = 0x78ABC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ABC4u;
            // 0x78abc8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AD3Cu;
            goto label_78ad3c;
        }
    }
    ctx->pc = 0x78ABCCu;
    // 0x78abcc: 0xc1e2bf4  jal         func_78AFD0
    ctx->pc = 0x78ABCCu;
    SET_GPR_U32(ctx, 31, 0x78ABD4u);
    ctx->pc = 0x78ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ABCCu;
    // 0x78abd0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AFD0u, 0x78ABCCu, 0x78ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ABD4u;
label_78abd4:
    // 0x78abd4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x78ABD4u;
    {
        const bool branch_taken_0x78abd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ABD4u;
        // 0x78abd8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78abd4) {
            ctx->pc = 0x78AD3Cu;
            goto label_78ad3c;
        }
    }
    ctx->pc = 0x78ABDCu;
label_78abdc:
    // 0x78abdc: 0x92020027  lbu         $v0, 0x27($s0)
    ctx->pc = 0x78abdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
label_78abe0:
    // 0x78abe0: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x78ABE0u;
    {
        const bool branch_taken_0x78abe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78abe0) {
            ctx->pc = 0x78ABE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ABE0u;
            // 0x78abe4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AD3Cu;
            goto label_78ad3c;
        }
    }
    ctx->pc = 0x78ABE8u;
    // 0x78abe8: 0x241e0090  addiu       $fp, $zero, 0x90
    ctx->pc = 0x78abe8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78abec: 0x241700e0  addiu       $s7, $zero, 0xE0
    ctx->pc = 0x78abecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x78abf0: 0x241600c0  addiu       $s6, $zero, 0xC0
    ctx->pc = 0x78abf0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x78abf4: 0x241500f0  addiu       $s5, $zero, 0xF0
    ctx->pc = 0x78abf4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x78abf8: 0x2414002f  addiu       $s4, $zero, 0x2F
    ctx->pc = 0x78abf8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x78abfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78ABFCu;
    {
        const bool branch_taken_0x78abfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ABFCu;
        // 0x78ac00: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78abfc) {
            ctx->pc = 0x78AC10u;
            goto label_78ac10;
        }
    }
    ctx->pc = 0x78AC04u;
    // 0x78ac04: 0x0  nop
    ctx->pc = 0x78ac04u;
    // NOP
label_78ac08:
    // 0x78ac08: 0x5453004b  bnel        $v0, $s3, . + 4 + (0x4B << 2)
    ctx->pc = 0x78AC08u;
    {
        const bool branch_taken_0x78ac08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x78ac08) {
            ctx->pc = 0x78AC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AC08u;
            // 0x78ac0c: 0xa2120027  sb          $s2, 0x27($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AD38u;
            goto label_78ad38;
        }
    }
    ctx->pc = 0x78AC10u;
label_78ac10:
    // 0x78ac10: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x78ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78ac14: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x78ac14u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78ac18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78ac18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78ac1c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x78ac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x78ac20: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x78ac20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78ac24: 0x24450002  addiu       $a1, $v0, 0x2
    ctx->pc = 0x78ac24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x78ac28: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x78ac28u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78ac2c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x78ac2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x78ac30: 0x3086000f  andi        $a2, $a0, 0xF
    ctx->pc = 0x78ac30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x78ac34: 0x90470001  lbu         $a3, 0x1($v0)
    ctx->pc = 0x78ac34u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x78ac38: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x78ac38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x78ac3c: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x78ac3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x78ac40: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x78ac40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x78ac44: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x78ac44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x78ac48: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x78ac48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x78ac4c: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x78AC4Cu;
    {
        const bool branch_taken_0x78ac4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x78AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AC4Cu;
        // 0x78ac50: 0x2032821  addu        $a1, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ac4c) {
            ctx->pc = 0x78ACCCu;
            goto label_78accc;
        }
    }
    ctx->pc = 0x78AC54u;
    // 0x78ac54: 0x288200b1  slti        $v0, $a0, 0xB1
    ctx->pc = 0x78ac54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)177) ? 1 : 0);
    // 0x78ac58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78AC58u;
    {
        const bool branch_taken_0x78ac58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AC58u;
        // 0x78ac5c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ac58) {
            ctx->pc = 0x78AC78u;
            goto label_78ac78;
        }
    }
    ctx->pc = 0x78AC60u;
    // 0x78ac60: 0x50820015  beql        $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x78AC60u;
    {
        const bool branch_taken_0x78ac60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x78ac60) {
            ctx->pc = 0x78AC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AC60u;
            // 0x78ac64: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ACB8u;
            goto label_78acb8;
        }
    }
    ctx->pc = 0x78AC68u;
    // 0x78ac68: 0x109e000f  beq         $a0, $fp, . + 4 + (0xF << 2)
    ctx->pc = 0x78AC68u;
    {
        const bool branch_taken_0x78ac68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        if (branch_taken_0x78ac68) {
            ctx->pc = 0x78ACA8u;
            goto label_78aca8;
        }
    }
    ctx->pc = 0x78AC70u;
    // 0x78ac70: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x78AC70u;
    {
        const bool branch_taken_0x78ac70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ac70) {
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78AC78u;
label_78ac78:
    // 0x78ac78: 0x10970018  beq         $a0, $s7, . + 4 + (0x18 << 2)
    ctx->pc = 0x78AC78u;
    {
        const bool branch_taken_0x78ac78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 23));
        ctx->pc = 0x78AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AC78u;
        // 0x78ac7c: 0x288200e1  slti        $v0, $a0, 0xE1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)225) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ac78) {
            ctx->pc = 0x78ACDCu;
            goto label_78acdc;
        }
    }
    ctx->pc = 0x78AC80u;
    // 0x78ac80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78AC80u;
    {
        const bool branch_taken_0x78ac80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ac80) {
            ctx->pc = 0x78AC98u;
            goto label_78ac98;
        }
    }
    ctx->pc = 0x78AC88u;
    // 0x78ac88: 0x50960028  beql        $a0, $s6, . + 4 + (0x28 << 2)
    ctx->pc = 0x78AC88u;
    {
        const bool branch_taken_0x78ac88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x78ac88) {
            ctx->pc = 0x78AC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AC88u;
            // 0x78ac8c: 0xa0a70003  sb          $a3, 0x3($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78AC90u;
    // 0x78ac90: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x78AC90u;
    {
        const bool branch_taken_0x78ac90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ac90) {
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78AC98u;
label_78ac98:
    // 0x78ac98: 0x10950014  beq         $a0, $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x78AC98u;
    {
        const bool branch_taken_0x78ac98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        if (branch_taken_0x78ac98) {
            ctx->pc = 0x78ACECu;
            goto label_78acec;
        }
    }
    ctx->pc = 0x78ACA0u;
    // 0x78aca0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x78ACA0u;
    {
        const bool branch_taken_0x78aca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78aca0) {
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78ACA8u;
label_78aca8:
    // 0x78aca8: 0xc1e297e  jal         func_78A5F8
    ctx->pc = 0x78ACA8u;
    SET_GPR_U32(ctx, 31, 0x78ACB0u);
    ctx->pc = 0x78ACACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ACA8u;
    // 0x78acac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A5F8u, 0x78ACA8u, 0x78ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ACB0u;
label_78acb0:
    // 0x78acb0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x78ACB0u;
    {
        const bool branch_taken_0x78acb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78acb0) {
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78ACB8u;
label_78acb8:
    // 0x78acb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x78acb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78acbc: 0xc1e29f0  jal         func_78A7C0
    ctx->pc = 0x78ACBCu;
    SET_GPR_U32(ctx, 31, 0x78ACC4u);
    ctx->pc = 0x78ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ACBCu;
    // 0x78acc0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A7C0u, 0x78ACBCu, 0x78ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ACC4u;
label_78acc4:
    // 0x78acc4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x78ACC4u;
    {
        const bool branch_taken_0x78acc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78acc4) {
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78ACCCu;
label_78accc:
    // 0x78accc: 0xc1e2a18  jal         func_78A860
    ctx->pc = 0x78ACCCu;
    SET_GPR_U32(ctx, 31, 0x78ACD4u);
    ctx->pc = 0x78ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ACCCu;
    // 0x78acd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A860u, 0x78ACCCu, 0x78ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ACD4u;
label_78acd4:
    // 0x78acd4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x78ACD4u;
    {
        const bool branch_taken_0x78acd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78acd4) {
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78ACDCu;
label_78acdc:
    // 0x78acdc: 0xc1e2a92  jal         func_78AA48
    ctx->pc = 0x78ACDCu;
    SET_GPR_U32(ctx, 31, 0x78ACE4u);
    ctx->pc = 0x78ACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ACDCu;
    // 0x78ace0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78AA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AA48u, 0x78ACDCu, 0x78ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ACE4u;
label_78ace4:
    // 0x78ace4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x78ACE4u;
    {
        const bool branch_taken_0x78ace4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ace4) {
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78ACECu;
label_78acec:
    // 0x78acec: 0x14f4000f  bne         $a3, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x78ACECu;
    {
        const bool branch_taken_0x78acec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 20));
        if (branch_taken_0x78acec) {
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78ACF4u;
    // 0x78acf4: 0xc1e295a  jal         func_78A568
    ctx->pc = 0x78ACF4u;
    SET_GPR_U32(ctx, 31, 0x78ACFCu);
    ctx->pc = 0x78ACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ACF4u;
    // 0x78acf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A568u, 0x78ACF4u, 0x78ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ACFCu;
label_78acfc:
    // 0x78acfc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x78ACFCu;
    {
        const bool branch_taken_0x78acfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78acfc) {
            ctx->pc = 0x78AD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ACFCu;
            // 0x78ad00: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AD14u;
            goto label_78ad14;
        }
    }
    ctx->pc = 0x78AD04u;
    // 0x78ad04: 0xc1e2bf4  jal         func_78AFD0
    ctx->pc = 0x78AD04u;
    SET_GPR_U32(ctx, 31, 0x78AD0Cu);
    ctx->pc = 0x78AD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AD04u;
    // 0x78ad08: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AFD0u, 0x78AD04u, 0x78AD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AD0Cu;
label_78ad0c:
    // 0x78ad0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x78AD0Cu;
    {
        const bool branch_taken_0x78ad0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ad0c) {
            ctx->pc = 0x78AD2Cu;
            goto label_78ad2c;
        }
    }
    ctx->pc = 0x78AD14u;
label_78ad14:
    // 0x78ad14: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x78ad14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78ad18: 0x92020027  lbu         $v0, 0x27($s0)
    ctx->pc = 0x78ad18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x78ad1c: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x78ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x78ad20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78ad20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78ad24: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x78ad24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x78ad28: 0xa2020027  sb          $v0, 0x27($s0)
    ctx->pc = 0x78ad28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 2));
label_78ad2c:
    // 0x78ad2c: 0x5240ffb6  beql        $s2, $zero, . + 4 + (-0x4A << 2)
    ctx->pc = 0x78AD2Cu;
    {
        const bool branch_taken_0x78ad2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ad2c) {
            ctx->pc = 0x78AD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AD2Cu;
            // 0x78ad30: 0x82020028  lb          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AC08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ac08;
        }
    }
    ctx->pc = 0x78AD34u;
    // 0x78ad34: 0xa2120027  sb          $s2, 0x27($s0)
    ctx->pc = 0x78ad34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 18));
label_78ad38:
    // 0x78ad38: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x78ad38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_78ad3c:
    // 0x78ad3c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x78ad3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78ad40: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x78ad40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78ad44: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x78ad44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78ad48: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x78ad48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78ad4c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x78ad4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78ad50: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x78ad50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78ad54: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x78ad54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78ad58: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x78ad58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78ad5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78ad5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78ad60: 0x3e00008  jr          $ra
    ctx->pc = 0x78AD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AD60u;
        // 0x78ad64: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78AD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78AD68u;
    // 0x78ad68: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x78ad68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x78ad6c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78ad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78ad70: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x78ad70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x78ad74: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x78ad74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x78ad78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x78ad78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ad7c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x78ad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x78ad80: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x78ad80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x78ad84: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x78ad84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x78ad88: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x78ad88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x78ad8c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x78ad8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x78ad90: 0x24170070  addiu       $s7, $zero, 0x70
    ctx->pc = 0x78ad90u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x78ad94: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x78ad94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x78ad98: 0x245e4ca0  addiu       $fp, $v0, 0x4CA0
    ctx->pc = 0x78ad98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x78ad9c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x78ad9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x78ada0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x78ada0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x78ada4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x78ada4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x78ada8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78ada8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78adac: 0x2571018  mult        $v0, $s2, $s7
    ctx->pc = 0x78adacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_78adb0:
    // 0x78adb0: 0x5e8021  addu        $s0, $v0, $fp
    ctx->pc = 0x78adb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x78adb4: 0x82130028  lb          $s3, 0x28($s0)
    ctx->pc = 0x78adb4u;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x78adb8: 0x16760023  bne         $s3, $s6, . + 4 + (0x23 << 2)
    ctx->pc = 0x78ADB8u;
    {
        const bool branch_taken_0x78adb8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        ctx->pc = 0x78ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ADB8u;
        // 0x78adbc: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78adb8) {
            ctx->pc = 0x78AE48u;
            goto label_78ae48;
        }
    }
    ctx->pc = 0x78ADC0u;
    // 0x78adc0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x78adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x78adc4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x78ADC4u;
    {
        const bool branch_taken_0x78adc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78adc4) {
            ctx->pc = 0x78ADC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ADC4u;
            // 0x78adc8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ADE0u;
            goto label_78ade0;
        }
    }
    ctx->pc = 0x78ADCCu;
    // 0x78adcc: 0xc1e291a  jal         func_78A468
    ctx->pc = 0x78ADCCu;
    SET_GPR_U32(ctx, 31, 0x78ADD4u);
    ctx->pc = 0x78ADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ADCCu;
    // 0x78add0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A468u, 0x78ADCCu, 0x78ADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ADD4u;
label_78add4:
    // 0x78add4: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x78ADD4u;
    {
        const bool branch_taken_0x78add4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78add4) {
            ctx->pc = 0x78ADD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ADD4u;
            // 0x78add8: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AE4Cu;
            goto label_78ae4c;
        }
    }
    ctx->pc = 0x78ADDCu;
    // 0x78addc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78addcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78ade0:
    // 0x78ade0: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78ADE0u;
    {
        const bool branch_taken_0x78ade0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ade0) {
            ctx->pc = 0x78ADE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ADE0u;
            // 0x78ade4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ADE8u;
            goto label_78ade8;
        }
    }
    ctx->pc = 0x78ADE8u;
label_78ade8:
    // 0x78ade8: 0x96050024  lhu         $a1, 0x24($s0)
    ctx->pc = 0x78ade8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x78adec: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x78adecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x78adf0: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x78adf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78adf4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x78adf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78adf8: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x78adf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78adfc: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x78adfcu;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x78ae00: 0x8812  mflo        $s1
    ctx->pc = 0x78ae00u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x78ae04: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x78ae04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x78ae08: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x78AE08u;
    {
        const bool branch_taken_0x78ae08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AE08u;
        // 0x78ae0c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ae08) {
            ctx->pc = 0x78AE48u;
            goto label_78ae48;
        }
    }
    ctx->pc = 0x78AE10u;
    // 0x78ae10: 0x82020028  lb          $v0, 0x28($s0)
    ctx->pc = 0x78ae10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x78ae14: 0x5453000d  bnel        $v0, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x78AE14u;
    {
        const bool branch_taken_0x78ae14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x78ae14) {
            ctx->pc = 0x78AE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AE14u;
            // 0x78ae18: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AE4Cu;
            goto label_78ae4c;
        }
    }
    ctx->pc = 0x78AE1Cu;
    // 0x78ae1c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x78ae1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_78ae20:
    // 0x78ae20: 0xc1e2acc  jal         func_78AB30
    ctx->pc = 0x78AE20u;
    SET_GPR_U32(ctx, 31, 0x78AE28u);
    ctx->pc = 0x78AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AE20u;
    // 0x78ae24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78AB30u;
    goto label_78ab30;
    ctx->pc = 0x78AE28u;
label_78ae28:
    // 0x78ae28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x78ae28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78ae2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78ae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78ae30: 0x222182b  sltu        $v1, $s1, $v0
    ctx->pc = 0x78ae30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78ae34: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x78AE34u;
    {
        const bool branch_taken_0x78ae34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AE34u;
        // 0x78ae38: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ae34) {
            ctx->pc = 0x78AE48u;
            goto label_78ae48;
        }
    }
    ctx->pc = 0x78AE3Cu;
    // 0x78ae3c: 0x82020028  lb          $v0, 0x28($s0)
    ctx->pc = 0x78ae3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x78ae40: 0x1053fff7  beq         $v0, $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x78AE40u;
    {
        const bool branch_taken_0x78ae40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x78ae40) {
            ctx->pc = 0x78AE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ae20;
        }
    }
    ctx->pc = 0x78AE48u;
label_78ae48:
    // 0x78ae48: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x78ae48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_78ae4c:
    // 0x78ae4c: 0x2a420010  slti        $v0, $s2, 0x10
    ctx->pc = 0x78ae4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x78ae50: 0x5440ffd7  bnel        $v0, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x78AE50u;
    {
        const bool branch_taken_0x78ae50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78ae50) {
            ctx->pc = 0x78AE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AE50u;
            // 0x78ae54: 0x2571018  mult        $v0, $s2, $s7 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ADB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78adb0;
        }
    }
    ctx->pc = 0x78AE58u;
    // 0x78ae58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x78ae58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78ae5c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x78ae5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78ae60: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x78ae60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78ae64: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x78ae64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78ae68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x78ae68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78ae6c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x78ae6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78ae70: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x78ae70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78ae74: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x78ae74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78ae78: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x78ae78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78ae7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78ae7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78ae80: 0x3e00008  jr          $ra
    ctx->pc = 0x78AE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AE80u;
        // 0x78ae84: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78AE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78AE88u;
}
