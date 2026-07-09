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

// Function: FUN_0026cd00
// Address: 0x26cd00 - 0x26ce38
void FUN_0026cd00_0x26cd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026cd00_0x26cd00");
#endif

    switch (ctx->pc) {
        case 0x26cd48u: goto label_26cd48;
        case 0x26cd80u: goto label_26cd80;
        case 0x26cda0u: goto label_26cda0;
        case 0x26cdc0u: goto label_26cdc0;
        case 0x26cdc8u: goto label_26cdc8;
        case 0x26cdd8u: goto label_26cdd8;
        case 0x26cdecu: goto label_26cdec;
        case 0x26cdf4u: goto label_26cdf4;
        case 0x26ce08u: goto label_26ce08;
        default: break;
    }

    ctx->pc = 0x26cd00u;

    // 0x26cd00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x26cd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x26cd04: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26cd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26cd08: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x26cd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x26cd0c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26cd0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd10: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x26cd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x26cd14: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x26cd14u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x26cd18: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x26cd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x26cd1c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x26cd1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd20: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x26cd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x26cd24: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x26cd24u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd28: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x26cd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x26cd2c: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x26cd2cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd30: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x26cd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x26cd34: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x26cd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x26cd38: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x26cd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x26cd3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26cd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26cd40: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26CD40u;
    SET_GPR_U32(ctx, 31, 0x26CD48u);
    ctx->pc = 0x26CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CD40u;
    // 0x26cd44: 0x169600  sll         $s2, $s6, 24 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26CD40u, 0x26CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CD48u;
label_26cd48:
    // 0x26cd48: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x26cd48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x26cd4c: 0x33c500ff  andi        $a1, $fp, 0xFF
    ctx->pc = 0x26cd4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x26cd50: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x26cd50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x26cd54: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x26cd54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x26cd58: 0x2439025  or          $s2, $s2, $v1
    ctx->pc = 0x26cd58u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x26cd5c: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x26cd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26cd60: 0x2484cc00  addiu       $a0, $a0, -0x3400
    ctx->pc = 0x26cd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953984));
    // 0x26cd64: 0x3c110016  lui         $s1, 0x16
    ctx->pc = 0x26cd64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22 << 16));
    // 0x26cd68: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x26cd68u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x26cd6c: 0x2459025  or          $s2, $s2, $a1
    ctx->pc = 0x26cd6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 5));
    // 0x26cd70: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x26cd70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26cd74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x26cd74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd78: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26CD78u;
    SET_GPR_U32(ctx, 31, 0x26CD80u);
    ctx->pc = 0x26CD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CD78u;
    // 0x26cd7c: 0x2631c760  addiu       $s1, $s1, -0x38A0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26CD78u, 0x26CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CD80u;
label_26cd80:
    // 0x26cd80: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x26cd80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26cd84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26cd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd88: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26cd88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd8c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26cd8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd90: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26cd90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26cd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26CD98u;
    SET_GPR_U32(ctx, 31, 0x26CDA0u);
    ctx->pc = 0x26CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CD98u;
    // 0x26cd9c: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26CD98u, 0x26CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CDA0u;
label_26cda0:
    // 0x26cda0: 0x2a830002  slti        $v1, $s4, 0x2
    ctx->pc = 0x26cda0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26cda4: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x26CDA4u;
    {
        const bool branch_taken_0x26cda4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CDA4u;
        // 0x26cda8: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cda4) {
            ctx->pc = 0x26CE08u;
            goto label_26ce08;
        }
    }
    ctx->pc = 0x26CDACu;
    // 0x26cdac: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x26cdacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x26cdb0: 0x32e600ff  andi        $a2, $s7, 0xFF
    ctx->pc = 0x26cdb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x26cdb4: 0x33c700ff  andi        $a3, $fp, 0xFF
    ctx->pc = 0x26cdb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x26cdb8: 0xc09a8c4  jal         func_26A310
    ctx->pc = 0x26CDB8u;
    SET_GPR_U32(ctx, 31, 0x26CDC0u);
    ctx->pc = 0x26CDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CDB8u;
    // 0x26cdbc: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A310u, 0x26CDB8u, 0x26CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CDC0u;
label_26cdc0:
    // 0x26cdc0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x26CDC0u;
    SET_GPR_U32(ctx, 31, 0x26CDC8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x26CDC0u, 0x26CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CDC8u;
label_26cdc8:
    // 0x26cdc8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x26CDC8u;
    {
        const bool branch_taken_0x26cdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CDC8u;
        // 0x26cdcc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cdc8) {
            ctx->pc = 0x26CE0Cu;
            goto label_26ce0c;
        }
    }
    ctx->pc = 0x26CDD0u;
    // 0x26cdd0: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26CDD0u;
    SET_GPR_U32(ctx, 31, 0x26CDD8u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26CDD0u, 0x26CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CDD8u;
label_26cdd8:
    // 0x26cdd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26cdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26cddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cde0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26cde0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cde4: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x26CDE4u;
    SET_GPR_U32(ctx, 31, 0x26CDECu);
    ctx->pc = 0x26CDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CDE4u;
    // 0x26cde8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x26CDE4u, 0x26CDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CDECu;
label_26cdec:
    // 0x26cdec: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26CDECu;
    SET_GPR_U32(ctx, 31, 0x26CDF4u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26CDECu, 0x26CDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CDF4u;
label_26cdf4:
    // 0x26cdf4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26cdf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cdf8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x26cdf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cdfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26cdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ce00: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x26CE00u;
    SET_GPR_U32(ctx, 31, 0x26CE08u);
    ctx->pc = 0x26CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CE00u;
    // 0x26ce04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x26CE00u, 0x26CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CE08u;
label_26ce08:
    // 0x26ce08: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x26ce08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_26ce0c:
    // 0x26ce0c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x26ce0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26ce10: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x26ce10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26ce14: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x26ce14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26ce18: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26ce18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26ce1c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x26ce1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26ce20: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x26ce20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26ce24: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x26ce24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26ce28: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x26ce28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ce2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26ce2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ce30: 0x3e00008  jr          $ra
    ctx->pc = 0x26CE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE30u;
        // 0x26ce34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CE38u;
}
