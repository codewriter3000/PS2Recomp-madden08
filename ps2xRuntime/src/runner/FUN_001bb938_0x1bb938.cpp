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

// Function: FUN_001bb938
// Address: 0x1bb938 - 0x1bba80
void FUN_001bb938_0x1bb938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bb938_0x1bb938");
#endif

    switch (ctx->pc) {
        case 0x1bb968u: goto label_1bb968;
        case 0x1bb980u: goto label_1bb980;
        case 0x1bb9e8u: goto label_1bb9e8;
        case 0x1bba10u: goto label_1bba10;
        case 0x1bba30u: goto label_1bba30;
        case 0x1bba48u: goto label_1bba48;
        default: break;
    }

    ctx->pc = 0x1bb938u;

    // 0x1bb938: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bb938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bb93c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb93cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb940: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1bb940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1bb944: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1bb944u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1bb948: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x1bb948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x1bb94c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1bb94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1bb950: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1bb950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1bb954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb958: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bb958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bb95c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bb95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bb960: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB960u;
    SET_GPR_U32(ctx, 31, 0x1BB968u);
    ctx->pc = 0x1BB964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB960u;
    // 0x1bb964: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB960u, 0x1BB968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB968u;
label_1bb968:
    // 0x1bb968: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1bb968u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bb96c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb96cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb974: 0x24a5eed8  addiu       $a1, $a1, -0x1128
    ctx->pc = 0x1bb974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962904));
    // 0x1bb978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB978u;
    SET_GPR_U32(ctx, 31, 0x1BB980u);
    ctx->pc = 0x1BB97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB978u;
    // 0x1bb97c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB978u, 0x1BB980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB980u;
label_1bb980:
    // 0x1bb980: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bb980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb984: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1bb984u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb988: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bb988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb98c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BB98Cu;
    {
        const bool branch_taken_0x1bb98c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB98Cu;
        // 0x1bb990: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb98c) {
            ctx->pc = 0x1BB9C4u;
            goto label_1bb9c4;
        }
    }
    ctx->pc = 0x1BB994u;
    // 0x1bb994: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB994u;
    {
        const bool branch_taken_0x1bb994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB994u;
        // 0x1bb998: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb994) {
            ctx->pc = 0x1BB9ACu;
            goto label_1bb9ac;
        }
    }
    ctx->pc = 0x1BB99Cu;
    // 0x1bb99c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BB99Cu;
    {
        const bool branch_taken_0x1bb99c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB99Cu;
        // 0x1bb9a0: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb99c) {
            ctx->pc = 0x1BB9D0u;
            goto label_1bb9d0;
        }
    }
    ctx->pc = 0x1BB9A4u;
    // 0x1bb9a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BB9A4u;
    {
        const bool branch_taken_0x1bb9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb9a4) {
            ctx->pc = 0x1BB9D8u;
            goto label_1bb9d8;
        }
    }
    ctx->pc = 0x1BB9ACu;
label_1bb9ac:
    // 0x1bb9ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bb9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb9b0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BB9B0u;
    {
        const bool branch_taken_0x1bb9b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BB9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB9B0u;
        // 0x1bb9b4: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb9b0) {
            ctx->pc = 0x1BB9D8u;
            goto label_1bb9d8;
        }
    }
    ctx->pc = 0x1BB9B8u;
    // 0x1bb9b8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1bb9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1bb9bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB9BCu;
    {
        const bool branch_taken_0x1bb9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB9BCu;
        // 0x1bb9c0: 0x245337e8  addiu       $s3, $v0, 0x37E8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 14312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb9bc) {
            ctx->pc = 0x1BB9D4u;
            goto label_1bb9d4;
        }
    }
    ctx->pc = 0x1BB9C4u;
label_1bb9c4:
    // 0x1bb9c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1bb9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1bb9c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BB9C8u;
    {
        const bool branch_taken_0x1bb9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB9C8u;
        // 0x1bb9cc: 0x24533808  addiu       $s3, $v0, 0x3808 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 14344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb9c8) {
            ctx->pc = 0x1BB9D4u;
            goto label_1bb9d4;
        }
    }
    ctx->pc = 0x1BB9D0u;
label_1bb9d0:
    // 0x1bb9d0: 0x2793d770  addiu       $s3, $gp, -0x2890
    ctx->pc = 0x1bb9d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956912));
label_1bb9d4:
    // 0x1bb9d4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1bb9d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_1bb9d8:
    // 0x1bb9d8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1BB9D8u;
    {
        const bool branch_taken_0x1bb9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB9D8u;
        // 0x1bb9dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb9d8) {
            ctx->pc = 0x1BBA60u;
            goto label_1bba60;
        }
    }
    ctx->pc = 0x1BB9E0u;
    // 0x1bb9e0: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1bb9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1bb9e4: 0x2452ef10  addiu       $s2, $v0, -0x10F0
    ctx->pc = 0x1bb9e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962960));
label_1bb9e8:
    // 0x1bb9e8: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x1bb9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1bb9ec: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x1bb9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1bb9f0: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x1bb9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1bb9f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb9f8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1bb9f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bb9fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bb9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bba00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba04: 0x240903e0  addiu       $t1, $zero, 0x3E0
    ctx->pc = 0x1bba04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1bba08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBA08u;
    SET_GPR_U32(ctx, 31, 0x1BBA10u);
    ctx->pc = 0x1BBA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA08u;
    // 0x1bba0c: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBA08u, 0x1BBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA10u;
label_1bba10:
    // 0x1bba10: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1bba10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bba14: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x1bba14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1bba18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bba18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bba1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba20: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1bba20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1bba24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bba24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBA28u;
    SET_GPR_U32(ctx, 31, 0x1BBA30u);
    ctx->pc = 0x1BBA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA28u;
    // 0x1bba2c: 0x240903e0  addiu       $t1, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBA28u, 0x1BBA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA30u;
label_1bba30:
    // 0x1bba30: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1bba30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bba34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bba34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba38: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1bba38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bba3c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1bba3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bba40: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1BBA40u;
    SET_GPR_U32(ctx, 31, 0x1BBA48u);
    ctx->pc = 0x1BBA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA40u;
    // 0x1bba44: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1BBA40u, 0x1BBA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA48u;
label_1bba48:
    // 0x1bba48: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1bba48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bba4c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1bba4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bba50: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1bba50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bba54: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x1bba54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bba58: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1BBA58u;
    {
        const bool branch_taken_0x1bba58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA58u;
        // 0x1bba5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bba58) {
            ctx->pc = 0x1BB9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb9e8;
        }
    }
    ctx->pc = 0x1BBA60u;
label_1bba60:
    // 0x1bba60: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1bba60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bba64: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1bba64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1bba68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bba6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bba6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bba70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1bba70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bba74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bba74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bba78: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA78u;
        // 0x1bba7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBA80u;
}
