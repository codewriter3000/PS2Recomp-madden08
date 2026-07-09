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

// Function: FUN_0034b980
// Address: 0x34b980 - 0x34ba68
void FUN_0034b980_0x34b980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034b980_0x34b980");
#endif

    switch (ctx->pc) {
        case 0x34b980u: goto label_34b980;
        case 0x34b984u: goto label_34b984;
        case 0x34b988u: goto label_34b988;
        case 0x34b98cu: goto label_34b98c;
        case 0x34b990u: goto label_34b990;
        case 0x34b994u: goto label_34b994;
        case 0x34b998u: goto label_34b998;
        case 0x34b99cu: goto label_34b99c;
        case 0x34b9a0u: goto label_34b9a0;
        case 0x34b9a4u: goto label_34b9a4;
        case 0x34b9a8u: goto label_34b9a8;
        case 0x34b9acu: goto label_34b9ac;
        case 0x34b9b0u: goto label_34b9b0;
        case 0x34b9b4u: goto label_34b9b4;
        case 0x34b9b8u: goto label_34b9b8;
        case 0x34b9bcu: goto label_34b9bc;
        case 0x34b9c0u: goto label_34b9c0;
        case 0x34b9c4u: goto label_34b9c4;
        case 0x34b9c8u: goto label_34b9c8;
        case 0x34b9ccu: goto label_34b9cc;
        case 0x34b9d0u: goto label_34b9d0;
        case 0x34b9d4u: goto label_34b9d4;
        case 0x34b9d8u: goto label_34b9d8;
        case 0x34b9dcu: goto label_34b9dc;
        case 0x34b9e0u: goto label_34b9e0;
        case 0x34b9e4u: goto label_34b9e4;
        case 0x34b9e8u: goto label_34b9e8;
        case 0x34b9ecu: goto label_34b9ec;
        case 0x34b9f0u: goto label_34b9f0;
        case 0x34b9f4u: goto label_34b9f4;
        case 0x34b9f8u: goto label_34b9f8;
        case 0x34b9fcu: goto label_34b9fc;
        case 0x34ba00u: goto label_34ba00;
        case 0x34ba04u: goto label_34ba04;
        case 0x34ba08u: goto label_34ba08;
        case 0x34ba0cu: goto label_34ba0c;
        case 0x34ba10u: goto label_34ba10;
        case 0x34ba14u: goto label_34ba14;
        case 0x34ba18u: goto label_34ba18;
        case 0x34ba1cu: goto label_34ba1c;
        case 0x34ba20u: goto label_34ba20;
        case 0x34ba24u: goto label_34ba24;
        case 0x34ba28u: goto label_34ba28;
        case 0x34ba2cu: goto label_34ba2c;
        case 0x34ba30u: goto label_34ba30;
        case 0x34ba34u: goto label_34ba34;
        case 0x34ba38u: goto label_34ba38;
        case 0x34ba3cu: goto label_34ba3c;
        case 0x34ba40u: goto label_34ba40;
        case 0x34ba44u: goto label_34ba44;
        case 0x34ba48u: goto label_34ba48;
        case 0x34ba4cu: goto label_34ba4c;
        case 0x34ba50u: goto label_34ba50;
        case 0x34ba54u: goto label_34ba54;
        case 0x34ba58u: goto label_34ba58;
        case 0x34ba5cu: goto label_34ba5c;
        case 0x34ba60u: goto label_34ba60;
        case 0x34ba64u: goto label_34ba64;
        default: break;
    }

    ctx->pc = 0x34b980u;

label_34b980:
    // 0x34b980: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34b980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34b984:
    // 0x34b984: 0x24840694  addiu       $a0, $a0, 0x694
    ctx->pc = 0x34b984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1684));
label_34b988:
    // 0x34b988: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34b988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34b98c:
    // 0x34b98c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34b98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34b990:
    // 0x34b990: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x34b990u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b994:
    // 0x34b994: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34b994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34b998:
    // 0x34b998: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34b998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34b99c:
    // 0x34b99c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34b99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34b9a0:
    // 0x34b9a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34b9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34b9a4:
    // 0x34b9a4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x34b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_34b9a8:
    // 0x34b9a8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_34b9ac:
    if (ctx->pc == 0x34B9ACu) {
        ctx->pc = 0x34B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9A8u;
        // 0x34b9ac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B9B0u;
        goto label_34b9b0;
    }
    ctx->pc = 0x34B9A8u;
    {
        const bool branch_taken_0x34b9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9A8u;
        // 0x34b9ac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b9a8) {
            ctx->pc = 0x34BA44u;
            goto label_34ba44;
        }
    }
    ctx->pc = 0x34B9B0u;
label_34b9b0:
    // 0x34b9b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34b9b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b9b4:
    // 0x34b9b4: 0x0  nop
    ctx->pc = 0x34b9b4u;
    // NOP
label_34b9b8:
    // 0x34b9b8: 0xc115ad6  jal         func_456B58
label_34b9bc:
    if (ctx->pc == 0x34B9BCu) {
        ctx->pc = 0x34B9C0u;
        goto label_34b9c0;
    }
    ctx->pc = 0x34B9B8u;
    SET_GPR_U32(ctx, 31, 0x34B9C0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34B9B8u, 0x34B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B9C0u;
label_34b9c0:
    // 0x34b9c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34b9c4:
    // 0x34b9c4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34b9c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34b9c8:
    // 0x34b9c8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34b9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34b9cc:
    // 0x34b9cc: 0xa0f809  jalr        $a1
label_34b9d0:
    if (ctx->pc == 0x34B9D0u) {
        ctx->pc = 0x34B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9CCu;
        // 0x34b9d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B9D4u;
        goto label_34b9d4;
    }
    ctx->pc = 0x34B9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34B9D4u);
        ctx->pc = 0x34B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9CCu;
        // 0x34b9d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B9CCu, 0x34B9D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B9D4u;
label_34b9d4:
    // 0x34b9d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b9d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b9d8:
    // 0x34b9d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34b9d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b9dc:
    // 0x34b9dc: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x34b9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b9e0:
    // 0x34b9e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34b9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34b9e4:
    // 0x34b9e4: 0x86020070  lh          $v0, 0x70($s0)
    ctx->pc = 0x34b9e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
label_34b9e8:
    // 0x34b9e8: 0x26100070  addiu       $s0, $s0, 0x70
    ctx->pc = 0x34b9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_34b9ec:
    // 0x34b9ec: 0xc116efa  jal         func_45BBE8
label_34b9f0:
    if (ctx->pc == 0x34B9F0u) {
        ctx->pc = 0x34B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9ECu;
        // 0x34b9f0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B9F4u;
        goto label_34b9f4;
    }
    ctx->pc = 0x34B9ECu;
    SET_GPR_U32(ctx, 31, 0x34B9F4u);
    ctx->pc = 0x34B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B9ECu;
    // 0x34b9f0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34B9ECu, 0x34B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B9F4u;
label_34b9f4:
    // 0x34b9f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34b9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34b9f8:
    // 0x34b9f8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34b9f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34b9fc:
    // 0x34b9fc: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34b9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34ba00:
    // 0x34ba00: 0xa0f809  jalr        $a1
label_34ba04:
    if (ctx->pc == 0x34BA04u) {
        ctx->pc = 0x34BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA00u;
        // 0x34ba04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA08u;
        goto label_34ba08;
    }
    ctx->pc = 0x34BA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34BA08u);
        ctx->pc = 0x34BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA00u;
        // 0x34ba04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BA00u, 0x34BA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BA08u;
label_34ba08:
    // 0x34ba08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34ba08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34ba0c:
    // 0x34ba0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34ba0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ba10:
    // 0x34ba10: 0x60f809  jalr        $v1
label_34ba14:
    if (ctx->pc == 0x34BA14u) {
        ctx->pc = 0x34BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA10u;
        // 0x34ba14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA18u;
        goto label_34ba18;
    }
    ctx->pc = 0x34BA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34BA18u);
        ctx->pc = 0x34BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA10u;
        // 0x34ba14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BA10u, 0x34BA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BA18u;
label_34ba18:
    // 0x34ba18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_34ba1c:
    if (ctx->pc == 0x34BA1Cu) {
        ctx->pc = 0x34BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA18u;
        // 0x34ba1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA20u;
        goto label_34ba20;
    }
    ctx->pc = 0x34BA18u;
    {
        const bool branch_taken_0x34ba18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA18u;
        // 0x34ba1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ba18) {
            ctx->pc = 0x34BA30u;
            goto label_34ba30;
        }
    }
    ctx->pc = 0x34BA20u;
label_34ba20:
    // 0x34ba20: 0xc116efa  jal         func_45BBE8
label_34ba24:
    if (ctx->pc == 0x34BA24u) {
        ctx->pc = 0x34BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA20u;
        // 0x34ba24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA28u;
        goto label_34ba28;
    }
    ctx->pc = 0x34BA20u;
    SET_GPR_U32(ctx, 31, 0x34BA28u);
    ctx->pc = 0x34BA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BA20u;
    // 0x34ba24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34BA20u, 0x34BA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BA28u;
label_34ba28:
    // 0x34ba28: 0x10000006  b           . + 4 + (0x6 << 2)
label_34ba2c:
    if (ctx->pc == 0x34BA2Cu) {
        ctx->pc = 0x34BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA28u;
        // 0x34ba2c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA30u;
        goto label_34ba30;
    }
    ctx->pc = 0x34BA28u;
    {
        const bool branch_taken_0x34ba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA28u;
        // 0x34ba2c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ba28) {
            ctx->pc = 0x34BA44u;
            goto label_34ba44;
        }
    }
    ctx->pc = 0x34BA30u;
label_34ba30:
    // 0x34ba30: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x34ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34ba34:
    // 0x34ba34: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x34ba34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_34ba38:
    // 0x34ba38: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x34ba38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34ba3c:
    // 0x34ba3c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
label_34ba40:
    if (ctx->pc == 0x34BA40u) {
        ctx->pc = 0x34BA44u;
        goto label_34ba44;
    }
    ctx->pc = 0x34BA3Cu;
    {
        const bool branch_taken_0x34ba3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ba3c) {
            ctx->pc = 0x34B9B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34b9b8;
        }
    }
    ctx->pc = 0x34BA44u;
label_34ba44:
    // 0x34ba44: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x34ba44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34ba48:
    // 0x34ba48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34ba48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34ba4c:
    // 0x34ba4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34ba4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34ba50:
    // 0x34ba50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34ba50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ba54:
    // 0x34ba54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34ba54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ba58:
    // 0x34ba58: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34ba58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ba5c:
    // 0x34ba5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ba5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ba60:
    // 0x34ba60: 0x3e00008  jr          $ra
label_34ba64:
    if (ctx->pc == 0x34BA64u) {
        ctx->pc = 0x34BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA60u;
        // 0x34ba64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA68u;
        goto label_fallthrough_0x34ba60;
    }
    ctx->pc = 0x34BA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA60u;
        // 0x34ba64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ba60:
    ctx->pc = 0x34BA68u;
}
