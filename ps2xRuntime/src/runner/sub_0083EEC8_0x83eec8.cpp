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

// Function: sub_0083EEC8
// Address: 0x83eec8 - 0x83f3a0
void sub_0083EEC8_0x83eec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083EEC8_0x83eec8");
#endif

    switch (ctx->pc) {
        case 0x83ef68u: goto label_83ef68;
        case 0x83ef78u: goto label_83ef78;
        case 0x83ef90u: goto label_83ef90;
        case 0x83efdcu: goto label_83efdc;
        case 0x83efe8u: goto label_83efe8;
        case 0x83f000u: goto label_83f000;
        case 0x83f038u: goto label_83f038;
        case 0x83f064u: goto label_83f064;
        case 0x83f08cu: goto label_83f08c;
        case 0x83f098u: goto label_83f098;
        case 0x83f0b0u: goto label_83f0b0;
        case 0x83f100u: goto label_83f100;
        case 0x83f110u: goto label_83f110;
        case 0x83f128u: goto label_83f128;
        case 0x83f144u: goto label_83f144;
        case 0x83f164u: goto label_83f164;
        case 0x83f178u: goto label_83f178;
        case 0x83f18cu: goto label_83f18c;
        case 0x83f1d0u: goto label_83f1d0;
        case 0x83f250u: goto label_83f250;
        case 0x83f2a8u: goto label_83f2a8;
        case 0x83f308u: goto label_83f308;
        default: break;
    }

    ctx->pc = 0x83eec8u;

    // 0x83eec8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x83eec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x83eecc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x83eeccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x83eed0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x83eed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x83eed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83eed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83eed8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x83eed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x83eedc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83eedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eee0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x83eee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x83eee4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x83eee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eee8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x83eee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x83eeec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x83eeecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eef0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x83eef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x83eef4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x83eef4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eef8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x83eef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x83eefc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x83eefcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ef00: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x83ef00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x83ef04: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x83ef04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ef08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x83ef08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x83ef0c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x83ef0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x83ef10: 0x10e200b9  beq         $a3, $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x83EF10u;
    {
        const bool branch_taken_0x83ef10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x83EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EF10u;
        // 0x83ef14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ef10) {
            ctx->pc = 0x83F1F8u;
            goto label_83f1f8;
        }
    }
    ctx->pc = 0x83EF18u;
    // 0x83ef18: 0x28e20002  slti        $v0, $a3, 0x2
    ctx->pc = 0x83ef18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x83ef1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83EF1Cu;
    {
        const bool branch_taken_0x83ef1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EF1Cu;
        // 0x83ef20: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ef1c) {
            ctx->pc = 0x83EF34u;
            goto label_83ef34;
        }
    }
    ctx->pc = 0x83EF24u;
    // 0x83ef24: 0x10e000a5  beqz        $a3, . + 4 + (0xA5 << 2)
    ctx->pc = 0x83EF24u;
    {
        const bool branch_taken_0x83ef24 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EF24u;
        // 0x83ef28: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ef24) {
            ctx->pc = 0x83F1BCu;
            goto label_83f1bc;
        }
    }
    ctx->pc = 0x83EF2Cu;
    // 0x83ef2c: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x83EF2Cu;
    {
        const bool branch_taken_0x83ef2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EF2Cu;
        // 0x83ef30: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ef2c) {
            ctx->pc = 0x83F370u;
            goto label_83f370;
        }
    }
    ctx->pc = 0x83EF34u;
label_83ef34:
    // 0x83ef34: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83EF34u;
    {
        const bool branch_taken_0x83ef34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x83EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EF34u;
        // 0x83ef38: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ef34) {
            ctx->pc = 0x83EF4Cu;
            goto label_83ef4c;
        }
    }
    ctx->pc = 0x83EF3Cu;
    // 0x83ef3c: 0x10e2001a  beq         $a3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x83EF3Cu;
    {
        const bool branch_taken_0x83ef3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x83EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EF3Cu;
        // 0x83ef40: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ef3c) {
            ctx->pc = 0x83EFA8u;
            goto label_83efa8;
        }
    }
    ctx->pc = 0x83EF44u;
    // 0x83ef44: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x83EF44u;
    {
        const bool branch_taken_0x83ef44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EF44u;
        // 0x83ef48: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ef44) {
            ctx->pc = 0x83F370u;
            goto label_83f370;
        }
    }
    ctx->pc = 0x83EF4Cu;
label_83ef4c:
    // 0x83ef4c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x83ef4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x83ef50: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83ef50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83ef54: 0x34840080  ori         $a0, $a0, 0x80
    ctx->pc = 0x83ef54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x83ef58: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83ef58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ef5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83ef5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ef60: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83EF60u;
    SET_GPR_U32(ctx, 31, 0x83EF68u);
    ctx->pc = 0x83EF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83EF60u;
    // 0x83ef64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83EF60u, 0x83EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83EF68u;
label_83ef68:
    // 0x83ef68: 0x1a2000ff  blez        $s1, . + 4 + (0xFF << 2)
    ctx->pc = 0x83EF68u;
    {
        const bool branch_taken_0x83ef68 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x83EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EF68u;
        // 0x83ef6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ef68) {
            ctx->pc = 0x83F368u;
            goto label_83f368;
        }
    }
    ctx->pc = 0x83EF70u;
    // 0x83ef70: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x83ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x83ef74: 0x0  nop
    ctx->pc = 0x83ef74u;
    // NOP
label_83ef78:
    // 0x83ef78: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x83ef78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ef7c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x83ef7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83ef80: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83ef80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83ef84: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83ef84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ef88: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83EF88u;
    SET_GPR_U32(ctx, 31, 0x83EF90u);
    ctx->pc = 0x83EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83EF88u;
    // 0x83ef8c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83EF88u, 0x83EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83EF90u;
label_83ef90:
    // 0x83ef90: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x83ef90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x83ef94: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x83ef94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x83ef98: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83EF98u;
    {
        const bool branch_taken_0x83ef98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EF98u;
        // 0x83ef9c: 0x2d01021  addu        $v0, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ef98) {
            ctx->pc = 0x83EF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83ef78;
        }
    }
    ctx->pc = 0x83EFA0u;
    // 0x83efa0: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x83EFA0u;
    {
        const bool branch_taken_0x83efa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EFA0u;
        // 0x83efa4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83efa0) {
            ctx->pc = 0x83F36Cu;
            goto label_83f36c;
        }
    }
    ctx->pc = 0x83EFA8u;
label_83efa8:
    // 0x83efa8: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x83efa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x83efac: 0x8f845ad8  lw          $a0, 0x5AD8($gp)
    ctx->pc = 0x83efacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23256)));
    // 0x83efb0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x83efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x83efb4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x83efb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83efb8: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x83EFB8u;
    {
        const bool branch_taken_0x83efb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EFB8u;
        // 0x83efbc: 0x2c820010  sltiu       $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83efb8) {
            ctx->pc = 0x83F050u;
            goto label_83f050;
        }
    }
    ctx->pc = 0x83EFC0u;
    // 0x83efc0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x83efc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x83efc4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83efc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83efc8: 0x34840080  ori         $a0, $a0, 0x80
    ctx->pc = 0x83efc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x83efcc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83efccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83efd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83efd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83efd4: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83EFD4u;
    SET_GPR_U32(ctx, 31, 0x83EFDCu);
    ctx->pc = 0x83EFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83EFD4u;
    // 0x83efd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83EFD4u, 0x83EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83EFDCu;
label_83efdc:
    // 0x83efdc: 0x1a20000c  blez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x83EFDCu;
    {
        const bool branch_taken_0x83efdc = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x83EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EFDCu;
        // 0x83efe0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83efdc) {
            ctx->pc = 0x83F010u;
            goto label_83f010;
        }
    }
    ctx->pc = 0x83EFE4u;
    // 0x83efe4: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x83efe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_83efe8:
    // 0x83efe8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x83efe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83efec: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x83efecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83eff0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83eff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83eff4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83eff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eff8: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83EFF8u;
    SET_GPR_U32(ctx, 31, 0x83F000u);
    ctx->pc = 0x83EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83EFF8u;
    // 0x83effc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83EFF8u, 0x83F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F000u;
label_83f000:
    // 0x83f000: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x83f000u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x83f004: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x83f004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x83f008: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83F008u;
    {
        const bool branch_taken_0x83f008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F008u;
        // 0x83f00c: 0x2d01021  addu        $v0, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f008) {
            ctx->pc = 0x83EFE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83efe8;
        }
    }
    ctx->pc = 0x83F010u;
label_83f010:
    // 0x83f010: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f014: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x83f014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x83f018: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x83f018u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x83f01c: 0x8f835ad8  lw          $v1, 0x5AD8($gp)
    ctx->pc = 0x83f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23256)));
    // 0x83f020: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x83f020u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x83f024: 0x106000d1  beqz        $v1, . + 4 + (0xD1 << 2)
    ctx->pc = 0x83F024u;
    {
        const bool branch_taken_0x83f024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F024u;
        // 0x83f028: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f024) {
            ctx->pc = 0x83F36Cu;
            goto label_83f36c;
        }
    }
    ctx->pc = 0x83F02Cu;
    // 0x83f02c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83f02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f030: 0xc20fb1e  jal         func_83EC78
    ctx->pc = 0x83F030u;
    SET_GPR_U32(ctx, 31, 0x83F038u);
    ctx->pc = 0x83F034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F030u;
    // 0x83f034: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EC78u, 0x83F030u, 0x83F038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F038u;
label_83f038:
    // 0x83f038: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x83f038u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x83f03c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x83f03cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x83f040: 0x1718c0  sll         $v1, $s7, 3
    ctx->pc = 0x83f040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x83f044: 0x97825ad4  lhu         $v0, 0x5AD4($gp)
    ctx->pc = 0x83f044u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23252)));
    // 0x83f048: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x83F048u;
    {
        const bool branch_taken_0x83f048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F048u;
        // 0x83f04c: 0xaf835ad8  sw          $v1, 0x5AD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f048) {
            ctx->pc = 0x83F360u;
            goto label_83f360;
        }
    }
    ctx->pc = 0x83F050u;
label_83f050:
    // 0x83f050: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x83F050u;
    {
        const bool branch_taken_0x83f050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F050u;
        // 0x83f054: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f050) {
            ctx->pc = 0x83F0C8u;
            goto label_83f0c8;
        }
    }
    ctx->pc = 0x83F058u;
    // 0x83f058: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x83f058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f05c: 0xc20fb1e  jal         func_83EC78
    ctx->pc = 0x83F05Cu;
    SET_GPR_U32(ctx, 31, 0x83F064u);
    ctx->pc = 0x83F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F05Cu;
    // 0x83f060: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EC78u, 0x83F05Cu, 0x83F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F064u;
label_83f064:
    // 0x83f064: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x83f064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f068: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x83f068u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f06c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x83f06cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x83f070: 0x1710c0  sll         $v0, $s7, 3
    ctx->pc = 0x83f070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x83f074: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x83f074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f078: 0xaf825ad8  sw          $v0, 0x5AD8($gp)
    ctx->pc = 0x83f078u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 2));
    // 0x83f07c: 0x34840080  ori         $a0, $a0, 0x80
    ctx->pc = 0x83f07cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x83f080: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83f080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83f084: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83F084u;
    SET_GPR_U32(ctx, 31, 0x83F08Cu);
    ctx->pc = 0x83F088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F084u;
    // 0x83f088: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83F084u, 0x83F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F08Cu;
label_83f08c:
    // 0x83f08c: 0x1a200043  blez        $s1, . + 4 + (0x43 << 2)
    ctx->pc = 0x83F08Cu;
    {
        const bool branch_taken_0x83f08c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x83F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F08Cu;
        // 0x83f090: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f08c) {
            ctx->pc = 0x83F19Cu;
            goto label_83f19c;
        }
    }
    ctx->pc = 0x83F094u;
    // 0x83f094: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x83f094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_83f098:
    // 0x83f098: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x83f098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f09c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x83f09cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83f0a0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83f0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83f0a4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83f0a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f0a8: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83F0A8u;
    SET_GPR_U32(ctx, 31, 0x83F0B0u);
    ctx->pc = 0x83F0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F0A8u;
    // 0x83f0ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83F0A8u, 0x83F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F0B0u;
label_83f0b0:
    // 0x83f0b0: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x83f0b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x83f0b4: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x83f0b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x83f0b8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83F0B8u;
    {
        const bool branch_taken_0x83f0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F0B8u;
        // 0x83f0bc: 0x2d01021  addu        $v0, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f0b8) {
            ctx->pc = 0x83F098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f098;
        }
    }
    ctx->pc = 0x83F0C0u;
    // 0x83f0c0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x83F0C0u;
    {
        const bool branch_taken_0x83f0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F0C0u;
        // 0x83f0c4: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f0c0) {
            ctx->pc = 0x83F1A0u;
            goto label_83f1a0;
        }
    }
    ctx->pc = 0x83F0C8u;
label_83f0c8:
    // 0x83f0c8: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x83f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x83f0cc: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x83f0ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x83f0d0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83f0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83f0d4: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x83f0d4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x83f0d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83f0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f0dc: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x83f0dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x83f0e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83f0e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f0e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x83f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x83f0e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x83f0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f0ec: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x83f0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x83f0f0: 0x17f0c0  sll         $fp, $s7, 3
    ctx->pc = 0x83f0f0u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x83f0f4: 0x298c3  sra         $s3, $v0, 3
    ctx->pc = 0x83f0f4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 3));
    // 0x83f0f8: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83F0F8u;
    SET_GPR_U32(ctx, 31, 0x83F100u);
    ctx->pc = 0x83F0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F0F8u;
    // 0x83f0fc: 0x36640080  ori         $a0, $s3, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83F0F8u, 0x83F100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F100u;
label_83f100:
    // 0x83f100: 0x1a60000d  blez        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x83F100u;
    {
        const bool branch_taken_0x83f100 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x83F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F100u;
        // 0x83f104: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f100) {
            ctx->pc = 0x83F138u;
            goto label_83f138;
        }
    }
    ctx->pc = 0x83F108u;
    // 0x83f108: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x83f108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x83f10c: 0x0  nop
    ctx->pc = 0x83f10cu;
    // NOP
label_83f110:
    // 0x83f110: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x83f110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f114: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x83f114u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83f118: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83f118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83f11c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83f11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f120: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83F120u;
    SET_GPR_U32(ctx, 31, 0x83F128u);
    ctx->pc = 0x83F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F120u;
    // 0x83f124: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83F120u, 0x83F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F128u;
label_83f128:
    // 0x83f128: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x83f128u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x83f12c: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x83f12cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x83f130: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83F130u;
    {
        const bool branch_taken_0x83f130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F130u;
        // 0x83f134: 0x2d01021  addu        $v0, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f130) {
            ctx->pc = 0x83F110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f110;
        }
    }
    ctx->pc = 0x83F138u;
label_83f138:
    // 0x83f138: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83f138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f13c: 0xc20fb1e  jal         func_83EC78
    ctx->pc = 0x83F13Cu;
    SET_GPR_U32(ctx, 31, 0x83F144u);
    ctx->pc = 0x83F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F13Cu;
    // 0x83f140: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EC78u, 0x83F13Cu, 0x83F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F144u;
label_83f144:
    // 0x83f144: 0x2339823  subu        $s3, $s1, $s3
    ctx->pc = 0x83f144u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x83f148: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x83f148u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x83f14c: 0xaf9e5ad8  sw          $fp, 0x5AD8($gp)
    ctx->pc = 0x83f14cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 30));
    // 0x83f150: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x83f150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f154: 0x36640080  ori         $a0, $s3, 0x80
    ctx->pc = 0x83f154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)128);
    // 0x83f158: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83f158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83f15c: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83F15Cu;
    SET_GPR_U32(ctx, 31, 0x83F164u);
    ctx->pc = 0x83F160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F15Cu;
    // 0x83f160: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83F15Cu, 0x83F164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F164u;
label_83f164:
    // 0x83f164: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x83f164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f168: 0x1a60000c  blez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x83F168u;
    {
        const bool branch_taken_0x83f168 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x83F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F168u;
        // 0x83f16c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f168) {
            ctx->pc = 0x83F19Cu;
            goto label_83f19c;
        }
    }
    ctx->pc = 0x83F170u;
    // 0x83f170: 0x2368821  addu        $s1, $s1, $s6
    ctx->pc = 0x83f170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x83f174: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x83f174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_83f178:
    // 0x83f178: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x83f178u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83f17c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x83f17cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f180: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83f180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83f184: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83F184u;
    SET_GPR_U32(ctx, 31, 0x83F18Cu);
    ctx->pc = 0x83F188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F184u;
    // 0x83f188: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83F184u, 0x83F18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F18Cu;
label_83f18c:
    // 0x83f18c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83f18cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83f190: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x83f190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x83f194: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x83F194u;
    {
        const bool branch_taken_0x83f194 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F194u;
        // 0x83f198: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f194) {
            ctx->pc = 0x83F178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f178;
        }
    }
    ctx->pc = 0x83F19Cu;
label_83f19c:
    // 0x83f19c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_83f1a0:
    // 0x83f1a0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x83f1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x83f1a4: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x83f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83f1a8: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x83f1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x83f1ac: 0x97835ad4  lhu         $v1, 0x5AD4($gp)
    ctx->pc = 0x83f1acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23252)));
    // 0x83f1b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x83f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x83f1b4: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x83F1B4u;
    {
        const bool branch_taken_0x83f1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F1B4u;
        // 0x83f1b8: 0xa7835ad4  sh          $v1, 0x5AD4($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23252), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f1b4) {
            ctx->pc = 0x83F368u;
            goto label_83f368;
        }
    }
    ctx->pc = 0x83F1BCu;
label_83f1bc:
    // 0x83f1bc: 0x36240080  ori         $a0, $s1, 0x80
    ctx->pc = 0x83f1bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
    // 0x83f1c0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x83f1c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83f1c4: 0xa2840000  sb          $a0, 0x0($s4)
    ctx->pc = 0x83f1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x83f1c8: 0x1a200067  blez        $s1, . + 4 + (0x67 << 2)
    ctx->pc = 0x83F1C8u;
    {
        const bool branch_taken_0x83f1c8 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x83F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F1C8u;
        // 0x83f1cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f1c8) {
            ctx->pc = 0x83F368u;
            goto label_83f368;
        }
    }
    ctx->pc = 0x83F1D0u;
label_83f1d0:
    // 0x83f1d0: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x83f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x83f1d4: 0x2922021  addu        $a0, $s4, $s2
    ctx->pc = 0x83f1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x83f1d8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x83f1d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83f1dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83f1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83f1e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83f1e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83f1e4: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x83f1e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x83f1e8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x83F1E8u;
    {
        const bool branch_taken_0x83f1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F1E8u;
        // 0x83f1ec: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f1e8) {
            ctx->pc = 0x83F1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f1d0;
        }
    }
    ctx->pc = 0x83F1F0u;
    // 0x83f1f0: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x83F1F0u;
    {
        const bool branch_taken_0x83f1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F1F0u;
        // 0x83f1f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f1f0) {
            ctx->pc = 0x83F36Cu;
            goto label_83f36c;
        }
    }
    ctx->pc = 0x83F1F8u;
label_83f1f8:
    // 0x83f1f8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f1fc: 0x26e3ffff  addiu       $v1, $s7, -0x1
    ctx->pc = 0x83f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x83f200: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83f200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83f204: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83f204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83f208: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x83F208u;
    {
        const bool branch_taken_0x83f208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x83F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F208u;
        // 0x83f20c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f208) {
            ctx->pc = 0x83F228u;
            goto label_83f228;
        }
    }
    ctx->pc = 0x83F210u;
    // 0x83f210: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x83f210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x83f214: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x83f214u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83f218: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x83f218u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x83f21c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f220: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83f220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83f224: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x83f224u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_83f228:
    // 0x83f228: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f22c: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x83f22cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83f230: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x83F230u;
    {
        const bool branch_taken_0x83f230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83f230) {
            ctx->pc = 0x83F234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83F230u;
            // 0x83f234: 0x92a20000  lbu         $v0, 0x0($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83F278u;
            goto label_83f278;
        }
    }
    ctx->pc = 0x83F238u;
    // 0x83f238: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x83f238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x83f23c: 0x36240080  ori         $a0, $s1, 0x80
    ctx->pc = 0x83f23cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
    // 0x83f240: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x83f240u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x83f244: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83f244u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83f248: 0x1a200040  blez        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x83F248u;
    {
        const bool branch_taken_0x83f248 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x83F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F248u;
        // 0x83f24c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f248) {
            ctx->pc = 0x83F34Cu;
            goto label_83f34c;
        }
    }
    ctx->pc = 0x83F250u;
label_83f250:
    // 0x83f250: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x83f250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x83f254: 0x2922021  addu        $a0, $s4, $s2
    ctx->pc = 0x83f254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x83f258: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x83f258u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83f25c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83f25cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83f260: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83f260u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83f264: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x83f264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x83f268: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x83F268u;
    {
        const bool branch_taken_0x83f268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F268u;
        // 0x83f26c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f268) {
            ctx->pc = 0x83F250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f250;
        }
    }
    ctx->pc = 0x83F270u;
    // 0x83f270: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x83F270u;
    {
        const bool branch_taken_0x83f270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F270u;
        // 0x83f274: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f270) {
            ctx->pc = 0x83F350u;
            goto label_83f350;
        }
    }
    ctx->pc = 0x83F278u;
label_83f278:
    // 0x83f278: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x83f278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x83f27c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83f27cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83f280: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x83f280u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83f284: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x83f284u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83f288: 0x34440080  ori         $a0, $v0, 0x80
    ctx->pc = 0x83f288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x83f28c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x83f28cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x83f290: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f294: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x83f294u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83f298: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x83f298u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83f29c: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x83F29Cu;
    {
        const bool branch_taken_0x83f29c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83F2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F29Cu;
        // 0x83f2a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f29c) {
            ctx->pc = 0x83F2D4u;
            goto label_83f2d4;
        }
    }
    ctx->pc = 0x83F2A4u;
    // 0x83f2a4: 0x0  nop
    ctx->pc = 0x83f2a4u;
    // NOP
label_83f2a8:
    // 0x83f2a8: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x83f2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x83f2ac: 0x2922021  addu        $a0, $s4, $s2
    ctx->pc = 0x83f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x83f2b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x83f2b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83f2b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83f2b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83f2b8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x83f2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x83f2bc: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f2c0: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x83f2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83f2c4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x83f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83f2c8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x83f2c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83f2cc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x83F2CCu;
    {
        const bool branch_taken_0x83f2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F2CCu;
        // 0x83f2d0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f2cc) {
            ctx->pc = 0x83F2A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f2a8;
        }
    }
    ctx->pc = 0x83F2D4u;
label_83f2d4:
    // 0x83f2d4: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x83f2d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f2d8: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x83f2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x83f2dc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x83f2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f2e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83f2e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83f2e4: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x83f2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83f2e8: 0x34440080  ori         $a0, $v0, 0x80
    ctx->pc = 0x83f2e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x83f2ec: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x83f2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x83f2f0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f2f4: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x83f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83f2f8: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x83F2F8u;
    {
        const bool branch_taken_0x83f2f8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F2F8u;
        // 0x83f2fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f2f8) {
            ctx->pc = 0x83F330u;
            goto label_83f330;
        }
    }
    ctx->pc = 0x83F300u;
    // 0x83f300: 0x2362821  addu        $a1, $s1, $s6
    ctx->pc = 0x83f300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x83f304: 0x0  nop
    ctx->pc = 0x83f304u;
    // NOP
label_83f308:
    // 0x83f308: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x83f308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83f30c: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x83f30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x83f310: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83f310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83f314: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83f314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83f318: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x83f318u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x83f31c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f320: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x83f320u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83f324: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x83f324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83f328: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83F328u;
    {
        const bool branch_taken_0x83f328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F328u;
        // 0x83f32c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f328) {
            ctx->pc = 0x83F308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f308;
        }
    }
    ctx->pc = 0x83F330u;
label_83f330:
    // 0x83f330: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83f334: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x83f334u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83f338: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83f338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83f33c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x83f33cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x83f340: 0x97835ad4  lhu         $v1, 0x5AD4($gp)
    ctx->pc = 0x83f340u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23252)));
    // 0x83f344: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x83f344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x83f348: 0xa7835ad4  sh          $v1, 0x5AD4($gp)
    ctx->pc = 0x83f348u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23252), (uint16_t)GPR_U32(ctx, 3));
label_83f34c:
    // 0x83f34c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x83f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_83f350:
    // 0x83f350: 0x14570006  bne         $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x83F350u;
    {
        const bool branch_taken_0x83f350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x83F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F350u;
        // 0x83f354: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f350) {
            ctx->pc = 0x83F36Cu;
            goto label_83f36c;
        }
    }
    ctx->pc = 0x83F358u;
    // 0x83f358: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x83f358u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x83f35c: 0x97825ad4  lhu         $v0, 0x5AD4($gp)
    ctx->pc = 0x83f35cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23252)));
label_83f360:
    // 0x83f360: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83f360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83f364: 0xa7825ad4  sh          $v0, 0x5AD4($gp)
    ctx->pc = 0x83f364u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23252), (uint16_t)GPR_U32(ctx, 2));
label_83f368:
    // 0x83f368: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x83f368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83f36c:
    // 0x83f36c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x83f36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_83f370:
    // 0x83f370: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x83f370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83f374: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x83f374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83f378: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x83f378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83f37c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x83f37cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83f380: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x83f380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83f384: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x83f384u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83f388: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x83f388u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83f38c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x83f38cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83f390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83f390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83f394: 0x3e00008  jr          $ra
    ctx->pc = 0x83F394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F394u;
        // 0x83f398: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83F394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83F39Cu;
    // 0x83f39c: 0x0  nop
    ctx->pc = 0x83f39cu;
    // NOP
}
