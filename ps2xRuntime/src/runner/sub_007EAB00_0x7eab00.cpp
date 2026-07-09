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

// Function: sub_007EAB00
// Address: 0x7eab00 - 0x7ead78
void sub_007EAB00_0x7eab00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EAB00_0x7eab00");
#endif

    switch (ctx->pc) {
        case 0x7eab2cu: goto label_7eab2c;
        case 0x7eab90u: goto label_7eab90;
        case 0x7eabb0u: goto label_7eabb0;
        case 0x7eabd8u: goto label_7eabd8;
        case 0x7eabecu: goto label_7eabec;
        case 0x7eac08u: goto label_7eac08;
        case 0x7eac20u: goto label_7eac20;
        case 0x7eac80u: goto label_7eac80;
        case 0x7eac88u: goto label_7eac88;
        case 0x7eac90u: goto label_7eac90;
        case 0x7eaca4u: goto label_7eaca4;
        case 0x7eacdcu: goto label_7eacdc;
        case 0x7eace8u: goto label_7eace8;
        case 0x7ead10u: goto label_7ead10;
        case 0x7ead28u: goto label_7ead28;
        case 0x7ead54u: goto label_7ead54;
        default: break;
    }

    ctx->pc = 0x7eab00u;

    // 0x7eab00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7eab00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7eab04: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7eab04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7eab08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7eab08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7eab0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7eab0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eab10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7eab10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7eab14: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7eab14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eab18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7eab18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7eab1c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7eab1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eab20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eab20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eab24: 0xc1fa7fa  jal         func_7E9FE8
    ctx->pc = 0x7EAB24u;
    SET_GPR_U32(ctx, 31, 0x7EAB2Cu);
    ctx->pc = 0x7EAB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAB24u;
    // 0x7eab28: 0x26730050  addiu       $s3, $s3, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FE8u, 0x7EAB24u, 0x7EAB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAB2Cu;
label_7eab2c:
    // 0x7eab2c: 0x2323018  mult        $a2, $s1, $s2
    ctx->pc = 0x7eab2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7eab30: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7eab30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7eab34: 0x72282a  slt         $a1, $v1, $s2
    ctx->pc = 0x7eab34u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7eab38: 0x2630000f  addiu       $s0, $s1, 0xF
    ctx->pc = 0x7eab38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x7eab3c: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x7eab3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7eab40: 0x2644000f  addiu       $a0, $s2, 0xF
    ctx->pc = 0x7eab40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 15));
    // 0x7eab44: 0x223800b  movn        $s0, $s1, $v1
    ctx->pc = 0x7eab44u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x7eab48: 0x245200b  movn        $a0, $s2, $a1
    ctx->pc = 0x7eab48u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 18));
    // 0x7eab4c: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x7eab4cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x7eab50: 0x688c0  sll         $s1, $a2, 3
    ctx->pc = 0x7eab50u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7eab54: 0x108103  sra         $s0, $s0, 4
    ctx->pc = 0x7eab54u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 4));
    // 0x7eab58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7eab58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eab5c: 0x2048018  mult        $s0, $s0, $a0
    ctx->pc = 0x7eab5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7eab60: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x7eab60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x7eab64: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x7eab64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x7eab68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7eab68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eab6c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7eab6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7eab70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7eab70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eab74: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x7eab74u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
    // 0x7eab78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7eab78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eab7c: 0x26312840  addiu       $s1, $s1, 0x2840
    ctx->pc = 0x7eab7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10304));
    // 0x7eab80: 0x108280  sll         $s0, $s0, 10
    ctx->pc = 0x7eab80u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 10));
    // 0x7eab84: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x7eab84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x7eab88: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7EAB88u;
    SET_GPR_U32(ctx, 31, 0x7EAB90u);
    ctx->pc = 0x7EAB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAB88u;
    // 0x7eab8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7EAB88u, 0x7EAB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAB90u;
label_7eab90:
    // 0x7eab90: 0x34430040  ori         $v1, $v0, 0x40
    ctx->pc = 0x7eab90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x7eab94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7eab94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eab98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7eab98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eab9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7eab9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eaba0: 0xae630018  sw          $v1, 0x18($s3)
    ctx->pc = 0x7eaba0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3));
    // 0x7eaba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7eaba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eaba8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7EABA8u;
    SET_GPR_U32(ctx, 31, 0x7EABB0u);
    ctx->pc = 0x7EABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EABA8u;
    // 0x7eabac: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7EABA8u, 0x7EABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EABB0u;
label_7eabb0:
    // 0x7eabb0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7eabb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7eabb4: 0x2445003f  addiu       $a1, $v0, 0x3F
    ctx->pc = 0x7eabb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x7eabb8: 0x3463ffc0  ori         $v1, $v1, 0xFFC0
    ctx->pc = 0x7eabb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65472);
    // 0x7eabbc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7eabbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eabc0: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x7eabc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x7eabc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7eabc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eabc8: 0xae650010  sw          $a1, 0x10($s3)
    ctx->pc = 0x7eabc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 5));
    // 0x7eabcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eabccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eabd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7EABD0u;
    SET_GPR_U32(ctx, 31, 0x7EABD8u);
    ctx->pc = 0x7EABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EABD0u;
    // 0x7eabd4: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7EABD0u, 0x7EABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EABD8u;
label_7eabd8:
    // 0x7eabd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7eabd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eabdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7eabdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eabe0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7eabe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eabe4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7EABE4u;
    SET_GPR_U32(ctx, 31, 0x7EABECu);
    ctx->pc = 0x7EABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EABE4u;
    // 0x7eabe8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7EABE4u, 0x7EABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EABECu;
label_7eabec:
    // 0x7eabec: 0xae600090  sw          $zero, 0x90($s3)
    ctx->pc = 0x7eabecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 144), GPR_U32(ctx, 0));
    // 0x7eabf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7eabf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eabf4: 0xae62008c  sw          $v0, 0x8C($s3)
    ctx->pc = 0x7eabf4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 140), GPR_U32(ctx, 2));
    // 0x7eabf8: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x7eabf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x7eabfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7eabfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eac00: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7EAC00u;
    SET_GPR_U32(ctx, 31, 0x7EAC08u);
    ctx->pc = 0x7EAC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAC00u;
    // 0x7eac04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7EAC00u, 0x7EAC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAC08u;
label_7eac08:
    // 0x7eac08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7eac08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eac0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7eac0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eac10: 0xae620080  sw          $v0, 0x80($s3)
    ctx->pc = 0x7eac10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 2));
    // 0x7eac14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7eac14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eac18: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7EAC18u;
    SET_GPR_U32(ctx, 31, 0x7EAC20u);
    ctx->pc = 0x7EAC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAC18u;
    // 0x7eac1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7EAC18u, 0x7EAC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAC20u;
label_7eac20:
    // 0x7eac20: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x7eac20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x7eac24: 0x3c043000  lui         $a0, 0x3000
    ctx->pc = 0x7eac24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12288 << 16));
    // 0x7eac28: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7eac28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7eac2c: 0xae620084  sw          $v0, 0x84($s3)
    ctx->pc = 0x7eac2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 2));
    // 0x7eac30: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x7eac30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7eac34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7eac34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7eac38: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7eac38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7eac3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7eac3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eac40: 0xae630088  sw          $v1, 0x88($s3)
    ctx->pc = 0x7eac40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 136), GPR_U32(ctx, 3));
    // 0x7eac44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7eac44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eac48: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7eac48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eac4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eac4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eac50: 0x3e00008  jr          $ra
    ctx->pc = 0x7EAC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAC50u;
        // 0x7eac54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EAC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EAC58u;
    // 0x7eac58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7eac58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7eac5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7eac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7eac60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7eac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7eac64: 0x24d10050  addiu       $s1, $a2, 0x50
    ctx->pc = 0x7eac64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
    // 0x7eac68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7eac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7eac6c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7eac6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7eac70: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7eac70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7eac74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7EAC74u;
    {
        const bool branch_taken_0x7eac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EAC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAC74u;
        // 0x7eac78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eac74) {
            ctx->pc = 0x7EAC88u;
            goto label_7eac88;
        }
    }
    ctx->pc = 0x7EAC7Cu;
    // 0x7eac7c: 0x0  nop
    ctx->pc = 0x7eac7cu;
    // NOP
label_7eac80:
    // 0x7eac80: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x7EAC80u;
    SET_GPR_U32(ctx, 31, 0x7EAC88u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x7EAC80u, 0x7EAC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAC88u;
label_7eac88:
    // 0x7eac88: 0xc1f7e02  jal         func_7DF808
    ctx->pc = 0x7EAC88u;
    SET_GPR_U32(ctx, 31, 0x7EAC90u);
    ctx->pc = 0x7EAC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAC88u;
    // 0x7eac8c: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF808u, 0x7EAC88u, 0x7EAC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAC90u;
label_7eac90:
    // 0x7eac90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7eac90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eac94: 0x56400008  bnel        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EAC94u;
    {
        const bool branch_taken_0x7eac94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eac94) {
            ctx->pc = 0x7EAC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EAC94u;
            // 0x7eac98: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EACB8u;
            goto label_7eacb8;
        }
    }
    ctx->pc = 0x7EAC9Cu;
    // 0x7eac9c: 0xc1f7e96  jal         func_7DFA58
    ctx->pc = 0x7EAC9Cu;
    SET_GPR_U32(ctx, 31, 0x7EACA4u);
    ctx->pc = 0x7EACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAC9Cu;
    // 0x7eaca0: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFA58u, 0x7EAC9Cu, 0x7EACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EACA4u;
label_7eaca4:
    // 0x7eaca4: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7EACA4u;
    {
        const bool branch_taken_0x7eaca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eaca4) {
            ctx->pc = 0x7EAC80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eac80;
        }
    }
    ctx->pc = 0x7EACACu;
    // 0x7eacac: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x7EACACu;
    {
        const bool branch_taken_0x7eacac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EACACu;
        // 0x7eacb0: 0x24130010  addiu       $s3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eacac) {
            ctx->pc = 0x7EAD18u;
            goto label_7ead18;
        }
    }
    ctx->pc = 0x7EACB4u;
    // 0x7eacb4: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x7eacb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7eacb8:
    // 0x7eacb8: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x7eacb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7eacbc: 0x8e240088  lw          $a0, 0x88($s1)
    ctx->pc = 0x7eacbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x7eacc0: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x7eacc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7eacc4: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x7eacc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x7eacc8: 0x26340030  addiu       $s4, $s1, 0x30
    ctx->pc = 0x7eacc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x7eaccc: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x7eacccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x7eacd0: 0x439824  and         $s3, $v0, $v1
    ctx->pc = 0x7eacd0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7eacd4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7EACD4u;
    SET_GPR_U32(ctx, 31, 0x7EACDCu);
    ctx->pc = 0x7EACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EACD4u;
    // 0x7eacd8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7EACD4u, 0x7EACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EACDCu;
label_7eacdc:
    // 0x7eacdc: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x7eacdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7eace0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EACE0u;
    {
        const bool branch_taken_0x7eace0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eace0) {
            ctx->pc = 0x7EACE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EACE0u;
            // 0x7eace4: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EAD08u;
            goto label_7ead08;
        }
    }
    ctx->pc = 0x7EACE8u;
label_7eace8:
    // 0x7eace8: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x7eace8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x7eacec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7eacecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7eacf0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7eacf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7eacf4: 0x213182a  slt         $v1, $s0, $s3
    ctx->pc = 0x7eacf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7eacf8: 0x0  nop
    ctx->pc = 0x7eacf8u;
    // NOP
    // 0x7eacfc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7EACFCu;
    {
        const bool branch_taken_0x7eacfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EAD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EACFCu;
        // 0x7ead00: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eacfc) {
            ctx->pc = 0x7EACE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eace8;
        }
    }
    ctx->pc = 0x7EAD04u;
    // 0x7ead04: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x7ead04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7ead08:
    // 0x7ead08: 0xc1f7e44  jal         func_7DF910
    ctx->pc = 0x7EAD08u;
    SET_GPR_U32(ctx, 31, 0x7EAD10u);
    ctx->pc = 0x7EAD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAD08u;
    // 0x7ead0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x7EAD08u, 0x7EAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAD10u;
label_7ead10:
    // 0x7ead10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7EAD10u;
    {
        const bool branch_taken_0x7ead10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAD10u;
        // 0x7ead14: 0x8e250084  lw          $a1, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ead10) {
            ctx->pc = 0x7EAD48u;
            goto label_7ead48;
        }
    }
    ctx->pc = 0x7EAD18u;
label_7ead18:
    // 0x7ead18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7ead18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ead1c: 0x26340030  addiu       $s4, $s1, 0x30
    ctx->pc = 0x7ead1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x7ead20: 0x3c04b701  lui         $a0, 0xB701
    ctx->pc = 0x7ead20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46849 << 16));
    // 0x7ead24: 0x0  nop
    ctx->pc = 0x7ead24u;
    // NOP
label_7ead28:
    // 0x7ead28: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x7ead28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x7ead2c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7ead2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7ead30: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7ead30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7ead34: 0x2a030010  slti        $v1, $s0, 0x10
    ctx->pc = 0x7ead34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7ead38: 0x0  nop
    ctx->pc = 0x7ead38u;
    // NOP
    // 0x7ead3c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7EAD3Cu;
    {
        const bool branch_taken_0x7ead3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAD3Cu;
        // 0x7ead40: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ead3c) {
            ctx->pc = 0x7EAD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ead28;
        }
    }
    ctx->pc = 0x7EAD44u;
    // 0x7ead44: 0x8e250084  lw          $a1, 0x84($s1)
    ctx->pc = 0x7ead44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7ead48:
    // 0x7ead48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7ead48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ead4c: 0xc20a410  jal         func_829040
    ctx->pc = 0x7EAD4Cu;
    SET_GPR_U32(ctx, 31, 0x7EAD54u);
    ctx->pc = 0x7EAD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAD4Cu;
    // 0x7ead50: 0x2666fff0  addiu       $a2, $s3, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829040u, 0x7EAD4Cu, 0x7EAD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAD54u;
label_7ead54:
    // 0x7ead54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7ead54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ead58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ead58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ead5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7ead5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ead60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7ead60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ead64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7ead64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ead68: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7ead68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ead6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ead6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ead70: 0x3e00008  jr          $ra
    ctx->pc = 0x7EAD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EAD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAD70u;
        // 0x7ead74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EAD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EAD78u;
}
