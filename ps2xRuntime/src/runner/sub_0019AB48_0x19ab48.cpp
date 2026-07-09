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

// Function: sub_0019AB48
// Address: 0x19ab48 - 0x19ad20
void sub_0019AB48_0x19ab48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AB48_0x19ab48");
#endif

    switch (ctx->pc) {
        case 0x19ab74u: goto label_19ab74;
        case 0x19abb8u: goto label_19abb8;
        case 0x19abe8u: goto label_19abe8;
        case 0x19abfcu: goto label_19abfc;
        case 0x19ac0cu: goto label_19ac0c;
        case 0x19ac20u: goto label_19ac20;
        case 0x19ac30u: goto label_19ac30;
        case 0x19ac40u: goto label_19ac40;
        case 0x19ace8u: goto label_19ace8;
        case 0x19acf8u: goto label_19acf8;
        default: break;
    }

    ctx->pc = 0x19ab48u;

    // 0x19ab48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19ab48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19ab4c: 0x3c054c4d  lui         $a1, 0x4C4D
    ctx->pc = 0x19ab4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19533 << 16));
    // 0x19ab50: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x19ab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x19ab54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ab54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ab58: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19ab58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x19ab5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19ab5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ab60: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x19ab60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x19ab64: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19ab64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19ab68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19ab68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19ab6c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x19AB6Cu;
    SET_GPR_U32(ctx, 31, 0x19AB74u);
    ctx->pc = 0x19AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AB6Cu;
    // 0x19ab70: 0x34a54343  ori         $a1, $a1, 0x4343 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x19AB6Cu, 0x19AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB74u;
label_19ab74:
    // 0x19ab74: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x19AB74u;
    {
        const bool branch_taken_0x19ab74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB74u;
        // 0x19ab78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab74) {
            ctx->pc = 0x19AD00u;
            goto label_19ad00;
        }
    }
    ctx->pc = 0x19AB7Cu;
    // 0x19ab7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19ab80: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19ab80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19ab84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19ab84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19ab88: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19ab88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19ab8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19ab8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ab90: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19ab90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19ab94: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19ab94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19ab98: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x19ab98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ab9c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19ab9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19aba0: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x19aba0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x19aba4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19aba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19aba8: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x19aba8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x19abac: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x19abacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x19abb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19ABB0u;
    SET_GPR_U32(ctx, 31, 0x19ABB8u);
    ctx->pc = 0x19ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ABB0u;
    // 0x19abb4: 0x24a575a0  addiu       $a1, $a1, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19ABB0u, 0x19ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABB8u;
label_19abb8:
    // 0x19abb8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19abb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19abbc: 0x97b00010  lhu         $s0, 0x10($sp)
    ctx->pc = 0x19abbcu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19abc0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x19abc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19abc4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x19abc4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x19abc8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19abc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19abcc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19abccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19abd0: 0x2631ae90  addiu       $s1, $s1, -0x5170
    ctx->pc = 0x19abd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946448));
    // 0x19abd4: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x19abd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x19abd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19abd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19abdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19abdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19abe0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x19ABE0u;
    SET_GPR_U32(ctx, 31, 0x19ABE8u);
    ctx->pc = 0x19ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ABE0u;
    // 0x19abe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x19ABE0u, 0x19ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABE8u;
label_19abe8:
    // 0x19abe8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19abe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19abec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19abecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19abf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19abf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19abf4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19ABF4u;
    SET_GPR_U32(ctx, 31, 0x19ABFCu);
    ctx->pc = 0x19ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ABF4u;
    // 0x19abf8: 0xaf82d714  sw          $v0, -0x28EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956820), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19ABF4u, 0x19ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABFCu;
label_19abfc:
    // 0x19abfc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19abfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac00: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x19ac00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x19ac04: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x19AC04u;
    SET_GPR_U32(ctx, 31, 0x19AC0Cu);
    ctx->pc = 0x19AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC04u;
    // 0x19ac08: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x19AC04u, 0x19AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC0Cu;
label_19ac0c:
    // 0x19ac0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19ac0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ac10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac14: 0xaf82d718  sw          $v0, -0x28E8($gp)
    ctx->pc = 0x19ac14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956824), GPR_U32(ctx, 2));
    // 0x19ac18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19AC18u;
    SET_GPR_U32(ctx, 31, 0x19AC20u);
    ctx->pc = 0x19AC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC18u;
    // 0x19ac1c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19AC18u, 0x19AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC20u;
label_19ac20:
    // 0x19ac20: 0x16400026  bnez        $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x19AC20u;
    {
        const bool branch_taken_0x19ac20 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC20u;
        // 0x19ac24: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac20) {
            ctx->pc = 0x19ACBCu;
            goto label_19acbc;
        }
    }
    ctx->pc = 0x19AC28u;
    // 0x19ac28: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x19ac28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x19ac2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19ac2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19ac30:
    // 0x19ac30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ac30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac34: 0x26255d50  addiu       $a1, $s1, 0x5D50
    ctx->pc = 0x19ac34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 23888));
    // 0x19ac38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19AC38u;
    SET_GPR_U32(ctx, 31, 0x19AC40u);
    ctx->pc = 0x19AC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC38u;
    // 0x19ac3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19AC38u, 0x19AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC40u;
label_19ac40:
    // 0x19ac40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19ac40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac44: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19AC44u;
    {
        const bool branch_taken_0x19ac44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC44u;
        // 0x19ac48: 0x38620015  xori        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac44) {
            ctx->pc = 0x19AC58u;
            goto label_19ac58;
        }
    }
    ctx->pc = 0x19AC4Cu;
    // 0x19ac4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19ac4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac50: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x19AC50u;
    {
        const bool branch_taken_0x19ac50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC50u;
        // 0x19ac54: 0x62900b  movn        $s2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac50) {
            ctx->pc = 0x19ACB8u;
            goto label_19acb8;
        }
    }
    ctx->pc = 0x19AC58u;
label_19ac58:
    // 0x19ac58: 0x8f82d714  lw          $v0, -0x28EC($gp)
    ctx->pc = 0x19ac58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956820)));
    // 0x19ac5c: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x19ac5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ac60: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x19ac60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x19ac64: 0x8f85d718  lw          $a1, -0x28E8($gp)
    ctx->pc = 0x19ac64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956824)));
    // 0x19ac68: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x19ac68u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x19ac6c: 0x97a20024  lhu         $v0, 0x24($sp)
    ctx->pc = 0x19ac6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x19ac70: 0xa4c20002  sh          $v0, 0x2($a2)
    ctx->pc = 0x19ac70u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x19ac74: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x19ac74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x19ac78: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x19ac78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x19ac7c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x19ac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19ac80: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x19ac80u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x19ac84: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x19ac84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ac88: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x19ac88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x19ac8c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x19ac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19ac90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19ac94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x19ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x19ac98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19ac98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19ac9c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x19ac9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19aca0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19aca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19aca4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19ACA4u;
    {
        const bool branch_taken_0x19aca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aca4) {
            ctx->pc = 0x19ACA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ACA4u;
            // 0x19aca8: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19ACACu;
            goto label_19acac;
        }
    }
    ctx->pc = 0x19ACACu;
label_19acac:
    // 0x19acac: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x19acacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x19acb0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x19ACB0u;
    {
        const bool branch_taken_0x19acb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACB0u;
        // 0x19acb4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19acb0) {
            ctx->pc = 0x19AC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19ac30;
        }
    }
    ctx->pc = 0x19ACB8u;
label_19acb8:
    // 0x19acb8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19acbc:
    // 0x19acbc: 0x8f83d714  lw          $v1, -0x28EC($gp)
    ctx->pc = 0x19acbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956820)));
    // 0x19acc0: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x19acc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19acc4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x19acc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19acc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19acc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19accc: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x19acccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x19acd0: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x19acd0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x19acd4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x19acd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19acd8: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x19ACD8u;
    {
        const bool branch_taken_0x19acd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19acd8) {
            ctx->pc = 0x19ACDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ACD8u;
            // 0x19acdc: 0x3c054c4d  lui         $a1, 0x4C4D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19533 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19ACECu;
            goto label_19acec;
        }
    }
    ctx->pc = 0x19ACE0u;
    // 0x19ace0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19ACE0u;
    SET_GPR_U32(ctx, 31, 0x19ACE8u);
    ctx->pc = 0x19ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ACE0u;
    // 0x19ace4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19ACE0u, 0x19ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACE8u;
label_19ace8:
    // 0x19ace8: 0x3c054c4d  lui         $a1, 0x4C4D
    ctx->pc = 0x19ace8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19533 << 16));
label_19acec:
    // 0x19acec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19acecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19acf0: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x19ACF0u;
    SET_GPR_U32(ctx, 31, 0x19ACF8u);
    ctx->pc = 0x19ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ACF0u;
    // 0x19acf4: 0x34a54343  ori         $a1, $a1, 0x4343 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x19ACF0u, 0x19ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACF8u;
label_19acf8:
    // 0x19acf8: 0x52900a  movz        $s2, $v0, $s2
    ctx->pc = 0x19acf8u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x19acfc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x19acfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19ad00:
    // 0x19ad00: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x19ad00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19ad04: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x19ad04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19ad08: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x19ad08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19ad0c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19ad0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19ad10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19ad10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ad14: 0x3e00008  jr          $ra
    ctx->pc = 0x19AD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD14u;
        // 0x19ad18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AD1Cu;
    // 0x19ad1c: 0x0  nop
    ctx->pc = 0x19ad1cu;
    // NOP
}
