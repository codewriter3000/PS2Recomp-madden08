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

// Function: FUN_0023cb20
// Address: 0x23cb20 - 0x23cde8
void FUN_0023cb20_0x23cb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023cb20_0x23cb20");
#endif

    switch (ctx->pc) {
        case 0x23cb70u: goto label_23cb70;
        case 0x23cb80u: goto label_23cb80;
        case 0x23cb8cu: goto label_23cb8c;
        case 0x23cb98u: goto label_23cb98;
        case 0x23cbd8u: goto label_23cbd8;
        case 0x23cc18u: goto label_23cc18;
        case 0x23cc34u: goto label_23cc34;
        case 0x23cc3cu: goto label_23cc3c;
        case 0x23cc54u: goto label_23cc54;
        case 0x23cc74u: goto label_23cc74;
        case 0x23ccf8u: goto label_23ccf8;
        case 0x23cd38u: goto label_23cd38;
        case 0x23cd54u: goto label_23cd54;
        case 0x23cda0u: goto label_23cda0;
        case 0x23cdb8u: goto label_23cdb8;
        default: break;
    }

    ctx->pc = 0x23cb20u;

    // 0x23cb20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x23cb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x23cb24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23cb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cb28: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x23cb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x23cb2c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x23cb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x23cb30: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x23cb30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cb34: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x23cb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x23cb38: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x23cb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x23cb3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23cb3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cb40: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x23cb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x23cb44: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x23cb44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cb48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23cb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23cb4c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x23cb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x23cb50: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x23cb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x23cb54: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x23cb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x23cb58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23cb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23cb5c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x23cb5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23cb60: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x23cb64: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x23cb64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x23cb68: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23CB68u;
    SET_GPR_U32(ctx, 31, 0x23CB70u);
    ctx->pc = 0x23CB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB68u;
    // 0x23cb6c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23CB68u, 0x23CB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB70u;
label_23cb70:
    // 0x23cb70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23cb70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cb74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23cb74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cb78: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x23CB78u;
    SET_GPR_U32(ctx, 31, 0x23CB80u);
    ctx->pc = 0x23CB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB78u;
    // 0x23cb7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x23CB78u, 0x23CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB80u;
label_23cb80:
    // 0x23cb80: 0x8f84dec8  lw          $a0, -0x2138($gp)
    ctx->pc = 0x23cb80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958792)));
    // 0x23cb84: 0xc10e57c  jal         func_4395F0
    ctx->pc = 0x23CB84u;
    SET_GPR_U32(ctx, 31, 0x23CB8Cu);
    ctx->pc = 0x23CB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB84u;
    // 0x23cb88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395F0u, 0x23CB84u, 0x23CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB8Cu;
label_23cb8c:
    // 0x23cb8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23cb8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cb90: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x23CB90u;
    SET_GPR_U32(ctx, 31, 0x23CB98u);
    ctx->pc = 0x23CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB90u;
    // 0x23cb94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x23CB90u, 0x23CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB98u;
label_23cb98:
    // 0x23cb98: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x23cb98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23cb9c: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x23CB9Cu;
    {
        const bool branch_taken_0x23cb9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB9Cu;
        // 0x23cba0: 0x8f85dec8  lw          $a1, -0x2138($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cb9c) {
            ctx->pc = 0x23CCB4u;
            goto label_23ccb4;
        }
    }
    ctx->pc = 0x23CBA4u;
    // 0x23cba4: 0x113100  sll         $a2, $s1, 4
    ctx->pc = 0x23cba4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x23cba8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23cba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23cbac: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x23cbacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x23cbb0: 0x2444ba48  addiu       $a0, $v0, -0x45B8
    ctx->pc = 0x23cbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949448));
    // 0x23cbb4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x23cbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x23cbb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23cbbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23cbc0: 0x1050007d  beq         $v0, $s0, . + 4 + (0x7D << 2)
    ctx->pc = 0x23CBC0u;
    {
        const bool branch_taken_0x23cbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x23CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CBC0u;
        // 0x23cbc4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cbc0) {
            ctx->pc = 0x23CDB8u;
            goto label_23cdb8;
        }
    }
    ctx->pc = 0x23CBC8u;
    // 0x23cbc8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23cbc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cbcc: 0x3c160015  lui         $s6, 0x15
    ctx->pc = 0x23cbccu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)21 << 16));
    // 0x23cbd0: 0x3c150015  lui         $s5, 0x15
    ctx->pc = 0x23cbd0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)21 << 16));
    // 0x23cbd4: 0x0  nop
    ctx->pc = 0x23cbd4u;
    // NOP
label_23cbd8:
    // 0x23cbd8: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x23cbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x23cbdc: 0x2783ded0  addiu       $v1, $gp, -0x2130
    ctx->pc = 0x23cbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958800));
    // 0x23cbe0: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x23cbe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cbe4: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23cbe4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23cbe8: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x23CBE8u;
    {
        const bool branch_taken_0x23cbe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CBE8u;
        // 0x23cbec: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cbe8) {
            ctx->pc = 0x23CC74u;
            goto label_23cc74;
        }
    }
    ctx->pc = 0x23CBF0u;
    // 0x23cbf0: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x23cbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x23cbf4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x23cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x23cbf8: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x23cbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x23cbfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cc00: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x23cc00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x23cc04: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x23cc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x23cc08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23cc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cc0c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x23cc0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23cc10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23CC10u;
    SET_GPR_U32(ctx, 31, 0x23CC18u);
    ctx->pc = 0x23CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC10u;
    // 0x23cc14: 0x26c5af38  addiu       $a1, $s6, -0x50C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294946616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23CC10u, 0x23CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC18u;
label_23cc18:
    // 0x23cc18: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x23cc18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23cc1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23cc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cc20: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x23cc20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23cc24: 0x96260000  lhu         $a2, 0x0($s1)
    ctx->pc = 0x23cc24u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23cc28: 0x25080006  addiu       $t0, $t0, 0x6
    ctx->pc = 0x23cc28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x23cc2c: 0xc087e12  jal         func_21F848
    ctx->pc = 0x23CC2Cu;
    SET_GPR_U32(ctx, 31, 0x23CC34u);
    ctx->pc = 0x23CC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC2Cu;
    // 0x23cc30: 0x8f84dec4  lw          $a0, -0x213C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958788)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F848u, 0x23CC2Cu, 0x23CC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC34u;
label_23cc34:
    // 0x23cc34: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23CC34u;
    SET_GPR_U32(ctx, 31, 0x23CC3Cu);
    ctx->pc = 0x23CC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC34u;
    // 0x23cc38: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23CC34u, 0x23CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC3Cu;
label_23cc3c:
    // 0x23cc3c: 0x8f87dec4  lw          $a3, -0x213C($gp)
    ctx->pc = 0x23cc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958788)));
    // 0x23cc40: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x23cc40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x23cc44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23cc44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cc48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23cc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cc4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23CC4Cu;
    SET_GPR_U32(ctx, 31, 0x23CC54u);
    ctx->pc = 0x23CC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC4Cu;
    // 0x23cc50: 0x26a5af70  addiu       $a1, $s5, -0x5090 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23CC4Cu, 0x23CC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC54u;
label_23cc54:
    // 0x23cc54: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x23cc54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x23cc58: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x23cc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23cc5c: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x23cc5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23cc60: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x23cc60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23cc64: 0x2063023  subu        $a2, $s0, $a2
    ctx->pc = 0x23cc64u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x23cc68: 0x8f84dec4  lw          $a0, -0x213C($gp)
    ctx->pc = 0x23cc68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958788)));
    // 0x23cc6c: 0xc087e12  jal         func_21F848
    ctx->pc = 0x23CC6Cu;
    SET_GPR_U32(ctx, 31, 0x23CC74u);
    ctx->pc = 0x23CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC6Cu;
    // 0x23cc70: 0x25080006  addiu       $t0, $t0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F848u, 0x23CC6Cu, 0x23CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC74u;
label_23cc74:
    // 0x23cc74: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x23cc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23cc78: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x23cc78u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23cc7c: 0x2e430004  sltiu       $v1, $s2, 0x4
    ctx->pc = 0x23cc7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x23cc80: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x23CC80u;
    {
        const bool branch_taken_0x23cc80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC80u;
        // 0x23cc84: 0x8f85dec8  lw          $a1, -0x2138($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cc80) {
            ctx->pc = 0x23CDB8u;
            goto label_23cdb8;
        }
    }
    ctx->pc = 0x23CC88u;
    // 0x23cc88: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x23cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x23cc8c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x23cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x23cc90: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x23cc90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x23cc94: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x23cc94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cc98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cc9c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x23cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x23cca0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23cca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23cca4: 0x1464ffcc  bne         $v1, $a0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x23CCA4u;
    {
        const bool branch_taken_0x23cca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x23CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CCA4u;
        // 0x23cca8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cca4) {
            ctx->pc = 0x23CBD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23cbd8;
        }
    }
    ctx->pc = 0x23CCACu;
    // 0x23ccac: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x23CCACu;
    {
        const bool branch_taken_0x23ccac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CCACu;
        // 0x23ccb0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ccac) {
            ctx->pc = 0x23CDBCu;
            goto label_23cdbc;
        }
    }
    ctx->pc = 0x23CCB4u;
label_23ccb4:
    // 0x23ccb4: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x23ccb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x23ccb8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23ccbc: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x23ccbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x23ccc0: 0x2446b048  addiu       $a2, $v0, -0x4FB8
    ctx->pc = 0x23ccc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946888));
    // 0x23ccc4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x23ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ccc8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x23ccc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x23cccc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23ccd0: 0x1050002e  beq         $v0, $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x23CCD0u;
    {
        const bool branch_taken_0x23ccd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x23CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CCD0u;
        // 0x23ccd4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ccd0) {
            ctx->pc = 0x23CD8Cu;
            goto label_23cd8c;
        }
    }
    ctx->pc = 0x23CCD8u;
    // 0x23ccd8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x23ccd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x23ccdc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23ccdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cce0: 0x247ec490  addiu       $fp, $v1, -0x3B70
    ctx->pc = 0x23cce0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952080));
    // 0x23cce4: 0x2797ded0  addiu       $s7, $gp, -0x2130
    ctx->pc = 0x23cce4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958800));
    // 0x23cce8: 0x3c160015  lui         $s6, 0x15
    ctx->pc = 0x23cce8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)21 << 16));
    // 0x23ccec: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x23ccecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23ccf0: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x23ccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x23ccf4: 0x0  nop
    ctx->pc = 0x23ccf4u;
    // NOP
label_23ccf8:
    // 0x23ccf8: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x23ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x23ccfc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x23ccfcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23cd00: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x23CD00u;
    {
        const bool branch_taken_0x23cd00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD00u;
        // 0x23cd04: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd00) {
            ctx->pc = 0x23CD54u;
            goto label_23cd54;
        }
    }
    ctx->pc = 0x23CD08u;
    // 0x23cd08: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x23cd08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x23cd0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23cd10: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x23cd10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cd14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cd18: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23cd1c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x23cd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x23cd20: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x23cd20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23cd24: 0x2463c448  addiu       $v1, $v1, -0x3BB8
    ctx->pc = 0x23cd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952008));
    // 0x23cd28: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x23cd28u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x23cd2c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x23cd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23cd30: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23CD30u;
    SET_GPR_U32(ctx, 31, 0x23CD38u);
    ctx->pc = 0x23CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD30u;
    // 0x23cd34: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23CD30u, 0x23CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD38u;
label_23cd38:
    // 0x23cd38: 0x21e8021  addu        $s0, $s0, $fp
    ctx->pc = 0x23cd38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x23cd3c: 0x8f88dec4  lw          $t0, -0x213C($gp)
    ctx->pc = 0x23cd3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958788)));
    // 0x23cd40: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x23cd40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23cd44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23cd44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23cd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23CD4Cu;
    SET_GPR_U32(ctx, 31, 0x23CD54u);
    ctx->pc = 0x23CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD4Cu;
    // 0x23cd50: 0x26c5afa8  addiu       $a1, $s6, -0x5058 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294946728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23CD4Cu, 0x23CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD54u;
label_23cd54:
    // 0x23cd54: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x23cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23cd58: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x23cd58u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23cd5c: 0x2e430004  sltiu       $v1, $s2, 0x4
    ctx->pc = 0x23cd5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x23cd60: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23CD60u;
    {
        const bool branch_taken_0x23cd60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD60u;
        // 0x23cd64: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd60) {
            ctx->pc = 0x23CD8Cu;
            goto label_23cd8c;
        }
    }
    ctx->pc = 0x23CD68u;
    // 0x23cd68: 0x8f85dec8  lw          $a1, -0x2138($gp)
    ctx->pc = 0x23cd68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958792)));
    // 0x23cd6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23cd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd70: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x23cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x23cd74: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23cd78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cd7c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23cd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23cd80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23cd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23cd84: 0x1475ffdc  bne         $v1, $s5, . + 4 + (-0x24 << 2)
    ctx->pc = 0x23CD84u;
    {
        const bool branch_taken_0x23cd84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x23CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD84u;
        // 0x23cd88: 0x121040  sll         $v0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd84) {
            ctx->pc = 0x23CCF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23ccf8;
        }
    }
    ctx->pc = 0x23CD8Cu;
label_23cd8c:
    // 0x23cd8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cd90: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23CD90u;
    {
        const bool branch_taken_0x23cd90 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x23CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD90u;
        // 0x23cd94: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd90) {
            ctx->pc = 0x23CDBCu;
            goto label_23cdbc;
        }
    }
    ctx->pc = 0x23CD98u;
    // 0x23cd98: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23CD98u;
    SET_GPR_U32(ctx, 31, 0x23CDA0u);
    ctx->pc = 0x23CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD98u;
    // 0x23cd9c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23CD98u, 0x23CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CDA0u;
label_23cda0:
    // 0x23cda0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23cda0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23cda4: 0x8f87dec4  lw          $a3, -0x213C($gp)
    ctx->pc = 0x23cda4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958788)));
    // 0x23cda8: 0x24a5afd8  addiu       $a1, $a1, -0x5028
    ctx->pc = 0x23cda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946776));
    // 0x23cdac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23cdacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cdb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23CDB0u;
    SET_GPR_U32(ctx, 31, 0x23CDB8u);
    ctx->pc = 0x23CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CDB0u;
    // 0x23cdb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23CDB0u, 0x23CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CDB8u;
label_23cdb8:
    // 0x23cdb8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x23cdb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_23cdbc:
    // 0x23cdbc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x23cdbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23cdc0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x23cdc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23cdc4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x23cdc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23cdc8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x23cdc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23cdcc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23cdccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23cdd0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x23cdd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23cdd4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x23cdd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23cdd8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x23cdd8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23cddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23cddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23cde0: 0x3e00008  jr          $ra
    ctx->pc = 0x23CDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDE0u;
        // 0x23cde4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CDE8u;
}
