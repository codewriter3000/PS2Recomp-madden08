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

// Function: FUN_00653eb0
// Address: 0x653eb0 - 0x6540a8
void FUN_00653eb0_0x653eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653eb0_0x653eb0");
#endif

    switch (ctx->pc) {
        case 0x653ee0u: goto label_653ee0;
        case 0x653efcu: goto label_653efc;
        case 0x653f2cu: goto label_653f2c;
        case 0x653f40u: goto label_653f40;
        case 0x653f50u: goto label_653f50;
        case 0x654060u: goto label_654060;
        case 0x654088u: goto label_654088;
        default: break;
    }

    ctx->pc = 0x653eb0u;

    // 0x653eb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x653eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x653eb4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x653eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x653eb8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x653eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x653ebc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x653ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653ec0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x653ec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653ec4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x653ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x653ec8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x653ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x653ecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653ed0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x653ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x653ed4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x653ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x653ed8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x653ED8u;
    SET_GPR_U32(ctx, 31, 0x653EE0u);
    ctx->pc = 0x653EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653ED8u;
    // 0x653edc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x653ED8u, 0x653EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653EE0u;
label_653ee0:
    // 0x653ee0: 0x1440006a  bnez        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x653EE0u;
    {
        const bool branch_taken_0x653ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x653EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653EE0u;
        // 0x653ee4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653ee0) {
            ctx->pc = 0x65408Cu;
            goto label_65408c;
        }
    }
    ctx->pc = 0x653EE8u;
    // 0x653ee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x653ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653eec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x653eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653ef0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x653ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x653ef4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x653EF4u;
    SET_GPR_U32(ctx, 31, 0x653EFCu);
    ctx->pc = 0x653EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653EF4u;
    // 0x653ef8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x653EF4u, 0x653EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653EFCu;
label_653efc:
    // 0x653efc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x653efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x653f00: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x653f04: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x653f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x653f08: 0x24a59768  addiu       $a1, $a1, -0x6898
    ctx->pc = 0x653f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940520));
    // 0x653f0c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x653f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x653f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653f14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x653f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653f18: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x653f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x653f1c: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x653f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x653f20: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x653f20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653f24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653F24u;
    SET_GPR_U32(ctx, 31, 0x653F2Cu);
    ctx->pc = 0x653F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653F24u;
    // 0x653f28: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653F24u, 0x653F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653F2Cu;
label_653f2c:
    // 0x653f2c: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x653F2Cu;
    {
        const bool branch_taken_0x653f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x653F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653F2Cu;
        // 0x653f30: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653f2c) {
            ctx->pc = 0x654078u;
            goto label_654078;
        }
    }
    ctx->pc = 0x653F34u;
    // 0x653f34: 0x3c14008c  lui         $s4, 0x8C
    ctx->pc = 0x653f34u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
    // 0x653f38: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x653f38u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x653f3c: 0x0  nop
    ctx->pc = 0x653f3cu;
    // NOP
label_653f40:
    // 0x653f40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653f44: 0x26854d78  addiu       $a1, $s4, 0x4D78
    ctx->pc = 0x653f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19832));
    // 0x653f48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653F48u;
    SET_GPR_U32(ctx, 31, 0x653F50u);
    ctx->pc = 0x653F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653F48u;
    // 0x653f4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653F48u, 0x653F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653F50u;
label_653f50:
    // 0x653f50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x653f50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653f54: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x653F54u;
    {
        const bool branch_taken_0x653f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x653F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653F54u;
        // 0x653f58: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653f54) {
            ctx->pc = 0x65406Cu;
            goto label_65406c;
        }
    }
    ctx->pc = 0x653F5Cu;
    // 0x653f5c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x653f5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653f60: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x653f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x653f64: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x653f64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x653f68: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x653F68u;
    {
        const bool branch_taken_0x653f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x653F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653F68u;
        // 0x653f6c: 0x8fa90014  lw          $t1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653f68) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653F70u;
    // 0x653f70: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x653f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x653f74: 0x11020035  beq         $t0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x653F74u;
    {
        const bool branch_taken_0x653f74 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653F74u;
        // 0x653f78: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653f74) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653F7Cu;
    // 0x653f7c: 0x11020033  beq         $t0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x653F7Cu;
    {
        const bool branch_taken_0x653f7c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653F7Cu;
        // 0x653f80: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653f7c) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653F84u;
    // 0x653f84: 0x11020031  beq         $t0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x653F84u;
    {
        const bool branch_taken_0x653f84 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653F84u;
        // 0x653f88: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653f84) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653F8Cu;
    // 0x653f8c: 0x1102002f  beq         $t0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x653F8Cu;
    {
        const bool branch_taken_0x653f8c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653F8Cu;
        // 0x653f90: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653f8c) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653F94u;
    // 0x653f94: 0x1102002d  beq         $t0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x653F94u;
    {
        const bool branch_taken_0x653f94 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653F94u;
        // 0x653f98: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653f94) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653F9Cu;
    // 0x653f9c: 0x1102002b  beq         $t0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x653F9Cu;
    {
        const bool branch_taken_0x653f9c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653F9Cu;
        // 0x653fa0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653f9c) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FA4u;
    // 0x653fa4: 0x11020029  beq         $t0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x653FA4u;
    {
        const bool branch_taken_0x653fa4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FA4u;
        // 0x653fa8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fa4) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FACu;
    // 0x653fac: 0x11020027  beq         $t0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x653FACu;
    {
        const bool branch_taken_0x653fac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FACu;
        // 0x653fb0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fac) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FB4u;
    // 0x653fb4: 0x11020025  beq         $t0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x653FB4u;
    {
        const bool branch_taken_0x653fb4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FB4u;
        // 0x653fb8: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fb4) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FBCu;
    // 0x653fbc: 0x11020023  beq         $t0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x653FBCu;
    {
        const bool branch_taken_0x653fbc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FBCu;
        // 0x653fc0: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fbc) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FC4u;
    // 0x653fc4: 0x11020021  beq         $t0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x653FC4u;
    {
        const bool branch_taken_0x653fc4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FC4u;
        // 0x653fc8: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fc4) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FCCu;
    // 0x653fcc: 0x1102001f  beq         $t0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x653FCCu;
    {
        const bool branch_taken_0x653fcc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FCCu;
        // 0x653fd0: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fcc) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FD4u;
    // 0x653fd4: 0x1102001d  beq         $t0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x653FD4u;
    {
        const bool branch_taken_0x653fd4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FD4u;
        // 0x653fd8: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fd4) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FDCu;
    // 0x653fdc: 0x1102001b  beq         $t0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x653FDCu;
    {
        const bool branch_taken_0x653fdc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FDCu;
        // 0x653fe0: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fdc) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FE4u;
    // 0x653fe4: 0x11020019  beq         $t0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x653FE4u;
    {
        const bool branch_taken_0x653fe4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FE4u;
        // 0x653fe8: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fe4) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FECu;
    // 0x653fec: 0x11020017  beq         $t0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x653FECu;
    {
        const bool branch_taken_0x653fec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FECu;
        // 0x653ff0: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653fec) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FF4u;
    // 0x653ff4: 0x11020015  beq         $t0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x653FF4u;
    {
        const bool branch_taken_0x653ff4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x653FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FF4u;
        // 0x653ff8: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653ff4) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x653FFCu;
    // 0x653ffc: 0x11020013  beq         $t0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x653FFCu;
    {
        const bool branch_taken_0x653ffc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x654000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653FFCu;
        // 0x654000: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653ffc) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x654004u;
    // 0x654004: 0x11020011  beq         $t0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x654004u;
    {
        const bool branch_taken_0x654004 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x654008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654004u;
        // 0x654008: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654004) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x65400Cu;
    // 0x65400c: 0x1102000f  beq         $t0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x65400Cu;
    {
        const bool branch_taken_0x65400c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x654010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65400Cu;
        // 0x654010: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65400c) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x654014u;
    // 0x654014: 0x1102000d  beq         $t0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x654014u;
    {
        const bool branch_taken_0x654014 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x654018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654014u;
        // 0x654018: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654014) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x65401Cu;
    // 0x65401c: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x65401Cu;
    {
        const bool branch_taken_0x65401c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x654020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65401Cu;
        // 0x654020: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65401c) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x654024u;
    // 0x654024: 0x11020009  beq         $t0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x654024u;
    {
        const bool branch_taken_0x654024 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x654028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654024u;
        // 0x654028: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654024) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x65402Cu;
    // 0x65402c: 0x11020007  beq         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65402Cu;
    {
        const bool branch_taken_0x65402c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x654030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65402Cu;
        // 0x654030: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65402c) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x654034u;
    // 0x654034: 0x11020005  beq         $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x654034u;
    {
        const bool branch_taken_0x654034 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x654038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654034u;
        // 0x654038: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654034) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x65403Cu;
    // 0x65403c: 0x11020003  beq         $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65403Cu;
    {
        const bool branch_taken_0x65403c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x654040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65403Cu;
        // 0x654040: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65403c) {
            ctx->pc = 0x65404Cu;
            goto label_65404c;
        }
    }
    ctx->pc = 0x654044u;
    // 0x654044: 0x15020009  bne         $t0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x654044u;
    {
        const bool branch_taken_0x654044 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x654044) {
            ctx->pc = 0x65406Cu;
            goto label_65406c;
        }
    }
    ctx->pc = 0x65404Cu;
label_65404c:
    // 0x65404c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65404cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654050: 0x266597c8  addiu       $a1, $s3, -0x6838
    ctx->pc = 0x654050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940616));
    // 0x654054: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x654054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654058: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654058u;
    SET_GPR_U32(ctx, 31, 0x654060u);
    ctx->pc = 0x65405Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654058u;
    // 0x65405c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654058u, 0x654060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654060u;
label_654060:
    // 0x654060: 0xa7b00004  sh          $s0, 0x4($sp)
    ctx->pc = 0x654060u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x654064: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x654064u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654068: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x654068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_65406c:
    // 0x65406c: 0x1060ffb4  beqz        $v1, . + 4 + (-0x4C << 2)
    ctx->pc = 0x65406Cu;
    {
        const bool branch_taken_0x65406c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x654070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65406Cu;
        // 0x654070: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65406c) {
            ctx->pc = 0x653F40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_653f40;
        }
    }
    ctx->pc = 0x654074u;
    // 0x654074: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x654074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_654078:
    // 0x654078: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x654078u;
    {
        const bool branch_taken_0x654078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654078u;
        // 0x65407c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654078) {
            ctx->pc = 0x65408Cu;
            goto label_65408c;
        }
    }
    ctx->pc = 0x654080u;
    // 0x654080: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x654080u;
    SET_GPR_U32(ctx, 31, 0x654088u);
    ctx->pc = 0x654084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654080u;
    // 0x654084: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x654080u, 0x654088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654088u;
label_654088:
    // 0x654088: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x654088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_65408c:
    // 0x65408c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x65408cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x654090: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x654090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654094: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x654094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654098: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x654098u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65409c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x65409cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6540a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6540A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6540A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6540A0u;
        // 0x6540a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6540A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6540A8u;
}
