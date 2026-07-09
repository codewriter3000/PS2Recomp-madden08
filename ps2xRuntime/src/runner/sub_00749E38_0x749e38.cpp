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

// Function: sub_00749E38
// Address: 0x749e38 - 0x74bee0
void sub_00749E38_0x749e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749E38_0x749e38");
#endif

    switch (ctx->pc) {
        case 0x749ea8u: goto label_749ea8;
        case 0x749ec0u: goto label_749ec0;
        case 0x749ed8u: goto label_749ed8;
        case 0x749ee8u: goto label_749ee8;
        case 0x749f50u: goto label_749f50;
        case 0x749fa0u: goto label_749fa0;
        case 0x749fc4u: goto label_749fc4;
        case 0x74a014u: goto label_74a014;
        case 0x74a024u: goto label_74a024;
        case 0x74a038u: goto label_74a038;
        case 0x74a0c0u: goto label_74a0c0;
        case 0x74a0fcu: goto label_74a0fc;
        case 0x74a124u: goto label_74a124;
        case 0x74a138u: goto label_74a138;
        case 0x74a14cu: goto label_74a14c;
        case 0x74a170u: goto label_74a170;
        case 0x74a194u: goto label_74a194;
        case 0x74a1e4u: goto label_74a1e4;
        case 0x74a214u: goto label_74a214;
        case 0x74a244u: goto label_74a244;
        case 0x74a274u: goto label_74a274;
        case 0x74a2d4u: goto label_74a2d4;
        case 0x74a32cu: goto label_74a32c;
        case 0x74a454u: goto label_74a454;
        case 0x74a534u: goto label_74a534;
        case 0x74a58cu: goto label_74a58c;
        case 0x74a65cu: goto label_74a65c;
        case 0x74a6b4u: goto label_74a6b4;
        case 0x74a764u: goto label_74a764;
        case 0x74a7bcu: goto label_74a7bc;
        case 0x74a7ecu: goto label_74a7ec;
        case 0x74a844u: goto label_74a844;
        case 0x74a8ccu: goto label_74a8cc;
        case 0x74a8e8u: goto label_74a8e8;
        case 0x74a8f0u: goto label_74a8f0;
        case 0x74a90cu: goto label_74a90c;
        case 0x74a944u: goto label_74a944;
        case 0x74a974u: goto label_74a974;
        case 0x74a9a4u: goto label_74a9a4;
        case 0x74a9dcu: goto label_74a9dc;
        case 0x74aa74u: goto label_74aa74;
        case 0x74aaa4u: goto label_74aaa4;
        case 0x74aad0u: goto label_74aad0;
        case 0x74aaecu: goto label_74aaec;
        case 0x74ab04u: goto label_74ab04;
        case 0x74abf0u: goto label_74abf0;
        case 0x74ad2cu: goto label_74ad2c;
        case 0x74ad50u: goto label_74ad50;
        case 0x74ad58u: goto label_74ad58;
        case 0x74adacu: goto label_74adac;
        case 0x74add0u: goto label_74add0;
        case 0x74add8u: goto label_74add8;
        case 0x74af08u: goto label_74af08;
        case 0x74af84u: goto label_74af84;
        case 0x74afacu: goto label_74afac;
        case 0x74afd0u: goto label_74afd0;
        case 0x74b06cu: goto label_74b06c;
        case 0x74b110u: goto label_74b110;
        case 0x74b148u: goto label_74b148;
        case 0x74b178u: goto label_74b178;
        case 0x74b1a8u: goto label_74b1a8;
        case 0x74b1c4u: goto label_74b1c4;
        case 0x74b1e0u: goto label_74b1e0;
        case 0x74b1f4u: goto label_74b1f4;
        case 0x74b248u: goto label_74b248;
        case 0x74b29cu: goto label_74b29c;
        case 0x74b2f8u: goto label_74b2f8;
        case 0x74b364u: goto label_74b364;
        case 0x74b440u: goto label_74b440;
        case 0x74b4bcu: goto label_74b4bc;
        case 0x74b598u: goto label_74b598;
        case 0x74b614u: goto label_74b614;
        case 0x74b688u: goto label_74b688;
        case 0x74b6f0u: goto label_74b6f0;
        case 0x74b74cu: goto label_74b74c;
        case 0x74b7b0u: goto label_74b7b0;
        case 0x74b828u: goto label_74b828;
        case 0x74b890u: goto label_74b890;
        case 0x74b91cu: goto label_74b91c;
        case 0x74b9f4u: goto label_74b9f4;
        case 0x74ba80u: goto label_74ba80;
        case 0x74bb50u: goto label_74bb50;
        case 0x74bbacu: goto label_74bbac;
        case 0x74bc04u: goto label_74bc04;
        case 0x74bc54u: goto label_74bc54;
        case 0x74bc90u: goto label_74bc90;
        case 0x74bd1cu: goto label_74bd1c;
        case 0x74bd4cu: goto label_74bd4c;
        case 0x74bd84u: goto label_74bd84;
        case 0x74bdd4u: goto label_74bdd4;
        case 0x74be04u: goto label_74be04;
        case 0x74be3cu: goto label_74be3c;
        case 0x74be8cu: goto label_74be8c;
        default: break;
    }

    ctx->pc = 0x749e38u;

    // 0x749e38: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x749e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x749e3c: 0x3c0c0091  lui         $t4, 0x91
    ctx->pc = 0x749e3cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)145 << 16));
    // 0x749e40: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x749e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x749e44: 0x9182a5f0  lbu         $v0, -0x5A10($t4)
    ctx->pc = 0x749e44u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90A5F0u));
    // 0x749e48: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x749e48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749e4c: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x749e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x749e50: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x749e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x749e54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x749e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749e58: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x749e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x749e5c: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x749e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x749e60: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x749e60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749e64: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x749e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x749e68: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x749e68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749e6c: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x749e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x749e70: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x749e70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749e74: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x749e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x749e78: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x749e78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749e7c: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x749e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x749e80: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x749e80u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749e84: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x749e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x749e88: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x749e88u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x749e8c: 0xafa400a4  sw          $a0, 0xA4($sp)
    ctx->pc = 0x749e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 4));
    // 0x749e90: 0x9183a5f0  lbu         $v1, -0x5A10($t4)
    ctx->pc = 0x749e90u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90A5F0u));
    // 0x749e94: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x749e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749e98: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x749e98u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x749e9c: 0x9182a5f0  lbu         $v0, -0x5A10($t4)
    ctx->pc = 0x749e9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90A5F0u));
    // 0x749ea0: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x749EA0u;
    SET_GPR_U32(ctx, 31, 0x749EA8u);
    ctx->pc = 0x749EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749EA0u;
    // 0x749ea4: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x749EA0u, 0x749EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749EA8u;
label_749ea8:
    // 0x749ea8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x749ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x749eac: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x749eacu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749eb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x749eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749eb4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x749eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x749eb8: 0xc1f25b8  jal         func_7C96E0
    ctx->pc = 0x749EB8u;
    SET_GPR_U32(ctx, 31, 0x749EC0u);
    ctx->pc = 0x749EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749EB8u;
    // 0x749ebc: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C96E0u, 0x749EB8u, 0x749EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749EC0u;
label_749ec0:
    // 0x749ec0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x749ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x749ec4: 0x12c2000a  beq         $s6, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x749EC4u;
    {
        const bool branch_taken_0x749ec4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x749EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749EC4u;
        // 0x749ec8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749ec4) {
            ctx->pc = 0x749EF0u;
            goto label_749ef0;
        }
    }
    ctx->pc = 0x749ECCu;
    // 0x749ecc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x749eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x749ed0: 0xc1f25b8  jal         func_7C96E0
    ctx->pc = 0x749ED0u;
    SET_GPR_U32(ctx, 31, 0x749ED8u);
    ctx->pc = 0x749ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749ED0u;
    // 0x749ed4: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C96E0u, 0x749ED0u, 0x749ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749ED8u;
label_749ed8:
    // 0x749ed8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x749ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749edc: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x749edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x749ee0: 0xc1f25d0  jal         func_7C9740
    ctx->pc = 0x749EE0u;
    SET_GPR_U32(ctx, 31, 0x749EE8u);
    ctx->pc = 0x749EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749EE0u;
    // 0x749ee4: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9740u, 0x749EE0u, 0x749EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749EE8u;
label_749ee8:
    // 0x749ee8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x749EE8u;
    {
        const bool branch_taken_0x749ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749EE8u;
        // 0x749eec: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749ee8) {
            ctx->pc = 0x749F04u;
            goto label_749f04;
        }
    }
    ctx->pc = 0x749EF0u;
label_749ef0:
    // 0x749ef0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x749ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x749ef4: 0xdc43a5f8  ld          $v1, -0x5A08($v0)
    ctx->pc = 0x749ef4u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x90A5F8u));
    // 0x749ef8: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x749ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x749efc: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x749efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x749f00: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x749f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_749f04:
    // 0x749f04: 0x2c62005c  sltiu       $v0, $v1, 0x5C
    ctx->pc = 0x749f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)92) ? 1 : 0);
    // 0x749f08: 0x104007e8  beqz        $v0, . + 4 + (0x7E8 << 2)
    ctx->pc = 0x749F08u;
    {
        const bool branch_taken_0x749f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x749F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749F08u;
        // 0x749f0c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749f08) {
            ctx->pc = 0x74BEACu;
            goto label_74beac;
        }
    }
    ctx->pc = 0x749F10u;
    // 0x749f10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x749f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x749f14: 0x2442cbe0  addiu       $v0, $v0, -0x3420
    ctx->pc = 0x749f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953952));
    // 0x749f18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x749f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x749f1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x749f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x749f20: 0x800008  jr          $a0
    ctx->pc = 0x749F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x749F28u: goto label_749f28;
            case 0x749F3Cu: goto label_749f3c;
            case 0x749F58u: goto label_749f58;
            case 0x749F6Cu: goto label_749f6c;
            case 0x749F80u: goto label_749f80;
            case 0x749FA8u: goto label_749fa8;
            case 0x749FCCu: goto label_749fcc;
            case 0x749FE0u: goto label_749fe0;
            case 0x74A01Cu: goto label_74a01c;
            case 0x74A064u: goto label_74a064;
            case 0x74A08Cu: goto label_74a08c;
            case 0x74A0C8u: goto label_74a0c8;
            case 0x74A104u: goto label_74a104;
            case 0x74A1BCu: goto label_74a1bc;
            case 0x74A1ECu: goto label_74a1ec;
            case 0x74A21Cu: goto label_74a21c;
            case 0x74A24Cu: goto label_74a24c;
            case 0x74A29Cu: goto label_74a29c;
            case 0x74A37Cu: goto label_74a37c;
            case 0x74A424u: goto label_74a424;
            case 0x74A45Cu: goto label_74a45c;
            case 0x74A4FCu: goto label_74a4fc;
            case 0x74A624u: goto label_74a624;
            case 0x74A734u: goto label_74a734;
            case 0x74A78Cu: goto label_74a78c;
            case 0x74A7C4u: goto label_74a7c4;
            case 0x74A814u: goto label_74a814;
            case 0x74A894u: goto label_74a894;
            case 0x74A8D4u: goto label_74a8d4;
            case 0x74A94Cu: goto label_74a94c;
            case 0x74A97Cu: goto label_74a97c;
            case 0x74A9ACu: goto label_74a9ac;
            case 0x74AA54u: goto label_74aa54;
            case 0x74ACE4u: goto label_74ace4;
            case 0x74AD68u: goto label_74ad68;
            case 0x74AED4u: goto label_74aed4;
            case 0x74AF58u: goto label_74af58;
            case 0x74AF8Cu: goto label_74af8c;
            case 0x74B0E4u: goto label_74b0e4;
            case 0x74B118u: goto label_74b118;
            case 0x74B170u: goto label_74b170;
            case 0x74B21Cu: goto label_74b21c;
            case 0x74B270u: goto label_74b270;
            case 0x74B2C4u: goto label_74b2c4;
            case 0x74B328u: goto label_74b328;
            case 0x74B400u: goto label_74b400;
            case 0x74B480u: goto label_74b480;
            case 0x74B568u: goto label_74b568;
            case 0x74B5D8u: goto label_74b5d8;
            case 0x74B654u: goto label_74b654;
            case 0x74B6B8u: goto label_74b6b8;
            case 0x74B718u: goto label_74b718;
            case 0x74B774u: goto label_74b774;
            case 0x74B7E0u: goto label_74b7e0;
            case 0x74B8E0u: goto label_74b8e0;
            case 0x74B9C8u: goto label_74b9c8;
            case 0x74BA3Cu: goto label_74ba3c;
            case 0x74BB1Cu: goto label_74bb1c;
            case 0x74BB78u: goto label_74bb78;
            case 0x74BBD4u: goto label_74bbd4;
            case 0x74BC2Cu: goto label_74bc2c;
            case 0x74BC5Cu: goto label_74bc5c;
            case 0x74BCE8u: goto label_74bce8;
            case 0x74BD44u: goto label_74bd44;
            case 0x74BDFCu: goto label_74bdfc;
            case 0x74BEACu: goto label_74beac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749F20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x749F28u;
label_749f28:
    // 0x749f28: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x749f28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x749f2c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x749f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x749f30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x749f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749f34: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x749F34u;
    {
        const bool branch_taken_0x749f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749F34u;
        // 0x749f38: 0x24a5b498  addiu       $a1, $a1, -0x4B68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749f34) {
            ctx->pc = 0x749FB8u;
            goto label_749fb8;
        }
    }
    ctx->pc = 0x749F3Cu;
label_749f3c:
    // 0x749f3c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x749f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x749f40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x749f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749f44: 0x24a5b4f0  addiu       $a1, $a1, -0x4B10
    ctx->pc = 0x749f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948080));
    // 0x749f48: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x749F48u;
    SET_GPR_U32(ctx, 31, 0x749F50u);
    ctx->pc = 0x749F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749F48u;
    // 0x749f4c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x749F48u, 0x749F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749F50u;
label_749f50:
    // 0x749f50: 0x100007d7  b           . + 4 + (0x7D7 << 2)
    ctx->pc = 0x749F50u;
    {
        const bool branch_taken_0x749f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749F50u;
        // 0x749f54: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749f50) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x749F58u;
label_749f58:
    // 0x749f58: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x749f58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749f5c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x749f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x749f60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x749f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749f64: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x749F64u;
    {
        const bool branch_taken_0x749f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749F64u;
        // 0x749f68: 0x24a5b500  addiu       $a1, $a1, -0x4B00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749f64) {
            ctx->pc = 0x749F90u;
            goto label_749f90;
        }
    }
    ctx->pc = 0x749F6Cu;
label_749f6c:
    // 0x749f6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x749f6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749f70: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x749f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x749f74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x749f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749f78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x749F78u;
    {
        const bool branch_taken_0x749f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749F78u;
        // 0x749f7c: 0x24a5b560  addiu       $a1, $a1, -0x4AA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749f78) {
            ctx->pc = 0x749F90u;
            goto label_749f90;
        }
    }
    ctx->pc = 0x749F80u;
label_749f80:
    // 0x749f80: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x749f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749f84: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x749f84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x749f88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x749f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749f8c: 0x24a5b5c0  addiu       $a1, $a1, -0x4A40
    ctx->pc = 0x749f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948288));
label_749f90:
    // 0x749f90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x749f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749f94: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x749f94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x749f98: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x749F98u;
    SET_GPR_U32(ctx, 31, 0x749FA0u);
    ctx->pc = 0x749F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749F98u;
    // 0x749f9c: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x749F98u, 0x749FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749FA0u;
label_749fa0:
    // 0x749fa0: 0x100007c3  b           . + 4 + (0x7C3 << 2)
    ctx->pc = 0x749FA0u;
    {
        const bool branch_taken_0x749fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749FA0u;
        // 0x749fa4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749fa0) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x749FA8u;
label_749fa8:
    // 0x749fa8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x749fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749fac: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x749facu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x749fb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x749fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749fb4: 0x24a5b620  addiu       $a1, $a1, -0x49E0
    ctx->pc = 0x749fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948384));
label_749fb8:
    // 0x749fb8: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x749fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x749fbc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x749FBCu;
    SET_GPR_U32(ctx, 31, 0x749FC4u);
    ctx->pc = 0x749FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749FBCu;
    // 0x749fc0: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x749FBCu, 0x749FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749FC4u;
label_749fc4:
    // 0x749fc4: 0x100007ba  b           . + 4 + (0x7BA << 2)
    ctx->pc = 0x749FC4u;
    {
        const bool branch_taken_0x749fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749FC4u;
        // 0x749fc8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749fc4) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x749FCCu;
label_749fcc:
    // 0x749fcc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x749fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x749fd0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x749fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x749fd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x749fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749fd8: 0x10000702  b           . + 4 + (0x702 << 2)
    ctx->pc = 0x749FD8u;
    {
        const bool branch_taken_0x749fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749FD8u;
        // 0x749fdc: 0x24a5b678  addiu       $a1, $a1, -0x4988 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749fd8) {
            ctx->pc = 0x74BBE4u;
            goto label_74bbe4;
        }
    }
    ctx->pc = 0x749FE0u;
label_749fe0:
    // 0x749fe0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x749fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x749fe4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x749fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x749fe8: 0x244ba600  addiu       $t3, $v0, -0x5A00
    ctx->pc = 0x749fe8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x749fec: 0x81630000  lb          $v1, 0x0($t3)
    ctx->pc = 0x749fecu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x749ff0: 0x81690001  lb          $t1, 0x1($t3)
    ctx->pc = 0x749ff0u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A601u));
    // 0x749ff4: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x749ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x749ff8: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x749ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x749ffc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x749ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a000: 0x24a5b698  addiu       $a1, $a1, -0x4968
    ctx->pc = 0x74a000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948504));
    // 0x74a004: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74a004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a008: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x74a008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74a00c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A00Cu;
    SET_GPR_U32(ctx, 31, 0x74A014u);
    ctx->pc = 0x74A010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A00Cu;
    // 0x74a010: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A00Cu, 0x74A014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A014u;
label_74a014:
    // 0x74a014: 0x100006fc  b           . + 4 + (0x6FC << 2)
    ctx->pc = 0x74A014u;
    {
        const bool branch_taken_0x74a014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A014u;
        // 0x74a018: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a014) {
            ctx->pc = 0x74BC08u;
            goto label_74bc08;
        }
    }
    ctx->pc = 0x74A01Cu;
label_74a01c:
    // 0x74a01c: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x74A01Cu;
    SET_GPR_U32(ctx, 31, 0x74A024u);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x74A01Cu, 0x74A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A024u;
label_74a024:
    // 0x74a024: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x74a024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x74a028: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74a028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a02c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74a02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a030: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x74A030u;
    SET_GPR_U32(ctx, 31, 0x74A038u);
    ctx->pc = 0x74A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A030u;
    // 0x74a034: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x74A030u, 0x74A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A038u;
label_74a038:
    // 0x74a038: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a03c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a040: 0x2449a600  addiu       $t1, $v0, -0x5A00
    ctx->pc = 0x74a040u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a044: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x74a044u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a048: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x74a048u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a04c: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74a04cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a050: 0xa2670001  sb          $a3, 0x1($s3)
    ctx->pc = 0x74a050u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x74a054: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a058: 0x24a5b6b8  addiu       $a1, $a1, -0x4948
    ctx->pc = 0x74a058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948536));
    // 0x74a05c: 0x10000747  b           . + 4 + (0x747 << 2)
    ctx->pc = 0x74A05Cu;
    {
        const bool branch_taken_0x74a05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A05Cu;
        // 0x74a060: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a05c) {
            ctx->pc = 0x74BD7Cu;
            goto label_74bd7c;
        }
    }
    ctx->pc = 0x74A064u;
label_74a064:
    // 0x74a064: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a068: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a06c: 0x244aa600  addiu       $t2, $v0, -0x5A00
    ctx->pc = 0x74a06cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a070: 0x814e0000  lb          $t6, 0x0($t2)
    ctx->pc = 0x74a070u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a074: 0x81430001  lb          $v1, 0x1($t2)
    ctx->pc = 0x74a074u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a078: 0xa26e0000  sb          $t6, 0x0($s3)
    ctx->pc = 0x74a078u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a07c: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x74a07cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a080: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a084: 0x10000721  b           . + 4 + (0x721 << 2)
    ctx->pc = 0x74A084u;
    {
        const bool branch_taken_0x74a084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A084u;
        // 0x74a088: 0x24a5b6e8  addiu       $a1, $a1, -0x4918 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a084) {
            ctx->pc = 0x74BD0Cu;
            goto label_74bd0c;
        }
    }
    ctx->pc = 0x74A08Cu;
label_74a08c:
    // 0x74a08c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a090: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a094: 0x244ba600  addiu       $t3, $v0, -0x5A00
    ctx->pc = 0x74a094u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a098: 0x81630000  lb          $v1, 0x0($t3)
    ctx->pc = 0x74a098u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a09c: 0x81690001  lb          $t1, 0x1($t3)
    ctx->pc = 0x74a09cu;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a0a0: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74a0a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a0a4: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x74a0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x74a0a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a0ac: 0x24a5b708  addiu       $a1, $a1, -0x48F8
    ctx->pc = 0x74a0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948616));
    // 0x74a0b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74a0b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a0b4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x74a0b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74a0b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A0B8u;
    SET_GPR_U32(ctx, 31, 0x74A0C0u);
    ctx->pc = 0x74A0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A0B8u;
    // 0x74a0bc: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A0B8u, 0x74A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A0C0u;
label_74a0c0:
    // 0x74a0c0: 0x100006d1  b           . + 4 + (0x6D1 << 2)
    ctx->pc = 0x74A0C0u;
    {
        const bool branch_taken_0x74a0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A0C0u;
        // 0x74a0c4: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a0c0) {
            ctx->pc = 0x74BC08u;
            goto label_74bc08;
        }
    }
    ctx->pc = 0x74A0C8u;
label_74a0c8:
    // 0x74a0c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a0cc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a0d0: 0x244ba600  addiu       $t3, $v0, -0x5A00
    ctx->pc = 0x74a0d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a0d4: 0x81630000  lb          $v1, 0x0($t3)
    ctx->pc = 0x74a0d4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a0d8: 0x81690001  lb          $t1, 0x1($t3)
    ctx->pc = 0x74a0d8u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a0dc: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74a0dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a0e0: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x74a0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x74a0e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a0e8: 0x24a5b728  addiu       $a1, $a1, -0x48D8
    ctx->pc = 0x74a0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948648));
    // 0x74a0ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74a0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a0f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74a0f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a0f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A0F4u;
    SET_GPR_U32(ctx, 31, 0x74A0FCu);
    ctx->pc = 0x74A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A0F4u;
    // 0x74a0f8: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A0F4u, 0x74A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A0FCu;
label_74a0fc:
    // 0x74a0fc: 0x100006c2  b           . + 4 + (0x6C2 << 2)
    ctx->pc = 0x74A0FCu;
    {
        const bool branch_taken_0x74a0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A0FCu;
        // 0x74a100: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a0fc) {
            ctx->pc = 0x74BC08u;
            goto label_74bc08;
        }
    }
    ctx->pc = 0x74A104u;
label_74a104:
    // 0x74a104: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a108: 0x2447a600  addiu       $a3, $v0, -0x5A00
    ctx->pc = 0x74a108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a10c: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x74a10cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a110: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x74a110u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a114: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74a114u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a118: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x74a118u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x74a11c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x74A11Cu;
    SET_GPR_U32(ctx, 31, 0x74A124u);
    ctx->pc = 0x74A120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A11Cu;
    // 0x74a120: 0x24040081  addiu       $a0, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x74A11Cu, 0x74A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A124u;
label_74a124:
    // 0x74a124: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74a124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74a128: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x74A128u;
    {
        const bool branch_taken_0x74a128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x74A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A128u;
        // 0x74a12c: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a128) {
            ctx->pc = 0x74A17Cu;
            goto label_74a17c;
        }
    }
    ctx->pc = 0x74A130u;
    // 0x74a130: 0xc1a78ea  jal         func_69E3A8
    ctx->pc = 0x74A130u;
    SET_GPR_U32(ctx, 31, 0x74A138u);
    ctx->pc = 0x69E3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E3A8u, 0x74A130u, 0x74A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A138u;
label_74a138:
    // 0x74a138: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x74A138u;
    {
        const bool branch_taken_0x74a138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A138u;
        // 0x74a13c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a138) {
            ctx->pc = 0x74A178u;
            goto label_74a178;
        }
    }
    ctx->pc = 0x74A140u;
    // 0x74a140: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74a140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a144: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x74A144u;
    SET_GPR_U32(ctx, 31, 0x74A14Cu);
    ctx->pc = 0x74A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A144u;
    // 0x74a148: 0x24a5a610  addiu       $a1, $a1, -0x59F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x74A144u, 0x74A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A14Cu;
label_74a14c:
    // 0x74a14c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x74A14Cu;
    {
        const bool branch_taken_0x74a14c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A14Cu;
        // 0x74a150: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a14c) {
            ctx->pc = 0x74A17Cu;
            goto label_74a17c;
        }
    }
    ctx->pc = 0x74A154u;
    // 0x74a154: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a158: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a15c: 0x24a5b750  addiu       $a1, $a1, -0x48B0
    ctx->pc = 0x74a15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948688));
    // 0x74a160: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74a160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a164: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x74a164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74a168: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A168u;
    SET_GPR_U32(ctx, 31, 0x74A170u);
    ctx->pc = 0x74A16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A168u;
    // 0x74a16c: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A168u, 0x74A170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A170u;
label_74a170:
    // 0x74a170: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x74A170u;
    {
        const bool branch_taken_0x74a170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A170u;
        // 0x74a174: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a170) {
            ctx->pc = 0x74A198u;
            goto label_74a198;
        }
    }
    ctx->pc = 0x74A178u;
label_74a178:
    // 0x74a178: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_74a17c:
    // 0x74a17c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a180: 0x24a5b7a0  addiu       $a1, $a1, -0x4860
    ctx->pc = 0x74a180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948768));
    // 0x74a184: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74a184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a188: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x74a188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74a18c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A18Cu;
    SET_GPR_U32(ctx, 31, 0x74A194u);
    ctx->pc = 0x74A190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A18Cu;
    // 0x74a190: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A18Cu, 0x74A194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A194u;
label_74a194:
    // 0x74a194: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_74a198:
    // 0x74a198: 0x244ba608  addiu       $t3, $v0, -0x59F8
    ctx->pc = 0x74a198u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944264));
    // 0x74a19c: 0x89680003  lwl         $t0, 0x3($t3)
    ctx->pc = 0x74a19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x74a1a0: 0x99680000  lwr         $t0, 0x0($t3)
    ctx->pc = 0x74a1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x74a1a4: 0x81690004  lb          $t1, 0x4($t3)
    ctx->pc = 0x74a1a4u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x74a1a8: 0xaa880003  swl         $t0, 0x3($s4)
    ctx->pc = 0x74a1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a1ac: 0xba880000  swr         $t0, 0x0($s4)
    ctx->pc = 0x74a1acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a1b0: 0xa2890004  sb          $t1, 0x4($s4)
    ctx->pc = 0x74a1b0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x74a1b4: 0x1000073e  b           . + 4 + (0x73E << 2)
    ctx->pc = 0x74A1B4u;
    {
        const bool branch_taken_0x74a1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A1B4u;
        // 0x74a1b8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a1b4) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74A1BCu;
label_74a1bc:
    // 0x74a1bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a1c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a1c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a1c8: 0x2443a600  addiu       $v1, $v0, -0x5A00
    ctx->pc = 0x74a1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a1cc: 0x806c0000  lb          $t4, 0x0($v1)
    ctx->pc = 0x74a1ccu;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a1d0: 0x806d0001  lb          $t5, 0x1($v1)
    ctx->pc = 0x74a1d0u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a1d4: 0xa26c0000  sb          $t4, 0x0($s3)
    ctx->pc = 0x74a1d4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x74a1d8: 0xa26d0001  sb          $t5, 0x1($s3)
    ctx->pc = 0x74a1d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a1dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A1DCu;
    SET_GPR_U32(ctx, 31, 0x74A1E4u);
    ctx->pc = 0x74A1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A1DCu;
    // 0x74a1e0: 0x24a5b7d0  addiu       $a1, $a1, -0x4830 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A1DCu, 0x74A1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A1E4u;
label_74a1e4:
    // 0x74a1e4: 0x1000065b  b           . + 4 + (0x65B << 2)
    ctx->pc = 0x74A1E4u;
    {
        const bool branch_taken_0x74a1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A1E4u;
        // 0x74a1e8: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a1e4) {
            ctx->pc = 0x74BB54u;
            goto label_74bb54;
        }
    }
    ctx->pc = 0x74A1ECu;
label_74a1ec:
    // 0x74a1ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a1f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a1f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a1f8: 0x244ba600  addiu       $t3, $v0, -0x5A00
    ctx->pc = 0x74a1f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a1fc: 0x81680000  lb          $t0, 0x0($t3)
    ctx->pc = 0x74a1fcu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a200: 0x81690001  lb          $t1, 0x1($t3)
    ctx->pc = 0x74a200u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a204: 0xa2680000  sb          $t0, 0x0($s3)
    ctx->pc = 0x74a204u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x74a208: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x74a208u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x74a20c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A20Cu;
    SET_GPR_U32(ctx, 31, 0x74A214u);
    ctx->pc = 0x74A210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A20Cu;
    // 0x74a210: 0x24a5b7e8  addiu       $a1, $a1, -0x4818 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A20Cu, 0x74A214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A214u;
label_74a214:
    // 0x74a214: 0x1000067c  b           . + 4 + (0x67C << 2)
    ctx->pc = 0x74A214u;
    {
        const bool branch_taken_0x74a214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A214u;
        // 0x74a218: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a214) {
            ctx->pc = 0x74BC08u;
            goto label_74bc08;
        }
    }
    ctx->pc = 0x74A21Cu;
label_74a21c:
    // 0x74a21c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a220: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a224: 0x2448a600  addiu       $t0, $v0, -0x5A00
    ctx->pc = 0x74a224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a228: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x74a228u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a22c: 0x81060001  lb          $a2, 0x1($t0)
    ctx->pc = 0x74a22cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a230: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74a230u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a234: 0xa2660001  sb          $a2, 0x1($s3)
    ctx->pc = 0x74a234u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x74a238: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a23c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A23Cu;
    SET_GPR_U32(ctx, 31, 0x74A244u);
    ctx->pc = 0x74A240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A23Cu;
    // 0x74a240: 0x24a5b800  addiu       $a1, $a1, -0x4800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A23Cu, 0x74A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A244u;
label_74a244:
    // 0x74a244: 0x100006e4  b           . + 4 + (0x6E4 << 2)
    ctx->pc = 0x74A244u;
    {
        const bool branch_taken_0x74a244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A244u;
        // 0x74a248: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a244) {
            ctx->pc = 0x74BDD8u;
            goto label_74bdd8;
        }
    }
    ctx->pc = 0x74A24Cu;
label_74a24c:
    // 0x74a24c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a250: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a254: 0x2446a600  addiu       $a2, $v0, -0x5A00
    ctx->pc = 0x74a254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a258: 0x80cd0000  lb          $t5, 0x0($a2)
    ctx->pc = 0x74a258u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a25c: 0x80ce0001  lb          $t6, 0x1($a2)
    ctx->pc = 0x74a25cu;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a260: 0xa26d0000  sb          $t5, 0x0($s3)
    ctx->pc = 0x74a260u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a264: 0xa26e0001  sb          $t6, 0x1($s3)
    ctx->pc = 0x74a264u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a26c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A26Cu;
    SET_GPR_U32(ctx, 31, 0x74A274u);
    ctx->pc = 0x74A270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A26Cu;
    // 0x74a270: 0x24a5b818  addiu       $a1, $a1, -0x47E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A26Cu, 0x74A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A274u;
label_74a274:
    // 0x74a274: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74a274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74a278: 0x246aa608  addiu       $t2, $v1, -0x59F8
    ctx->pc = 0x74a278u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74a27c: 0x89470003  lwl         $a3, 0x3($t2)
    ctx->pc = 0x74a27cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x74a280: 0x99470000  lwr         $a3, 0x0($t2)
    ctx->pc = 0x74a280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x74a284: 0x81480004  lb          $t0, 0x4($t2)
    ctx->pc = 0x74a284u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90A60Cu));
    // 0x74a288: 0xaa870003  swl         $a3, 0x3($s4)
    ctx->pc = 0x74a288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a28c: 0xba870000  swr         $a3, 0x0($s4)
    ctx->pc = 0x74a28cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a290: 0xa2880004  sb          $t0, 0x4($s4)
    ctx->pc = 0x74a290u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 8));
    // 0x74a294: 0x10000706  b           . + 4 + (0x706 << 2)
    ctx->pc = 0x74A294u;
    {
        const bool branch_taken_0x74a294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A294u;
        // 0x74a298: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a294) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74A29Cu;
label_74a29c:
    // 0x74a29c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74a29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74a2a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a2a4: 0x2445b830  addiu       $a1, $v0, -0x47D0
    ctx->pc = 0x74a2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948912));
    // 0x74a2a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74a2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74a2ac: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x74a2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x74a2b0: 0x246ea600  addiu       $t6, $v1, -0x5A00
    ctx->pc = 0x74a2b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944256));
    // 0x74a2b4: 0x81cb0000  lb          $t3, 0x0($t6)
    ctx->pc = 0x74a2b4u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a2b8: 0x81cc0001  lb          $t4, 0x1($t6)
    ctx->pc = 0x74a2b8u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a2bc: 0xa26b0000  sb          $t3, 0x0($s3)
    ctx->pc = 0x74a2bcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x74a2c0: 0xa26c0001  sb          $t4, 0x1($s3)
    ctx->pc = 0x74a2c0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x74a2c4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x74a2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x74a2c8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x74A2C8u;
    {
        const bool branch_taken_0x74a2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A2C8u;
        // 0x74a2cc: 0x24a20060  addiu       $v0, $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a2c8) {
            ctx->pc = 0x74A328u;
            goto label_74a328;
        }
    }
    ctx->pc = 0x74A2D0u;
    // 0x74a2d0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74a2d4:
    // 0x74a2d4: 0x68a60007  ldl         $a2, 0x7($a1)
    ctx->pc = 0x74a2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x74a2d8: 0x6ca60000  ldr         $a2, 0x0($a1)
    ctx->pc = 0x74a2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x74a2dc: 0x68a7000f  ldl         $a3, 0xF($a1)
    ctx->pc = 0x74a2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x74a2e0: 0x6ca70008  ldr         $a3, 0x8($a1)
    ctx->pc = 0x74a2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x74a2e4: 0x68a80017  ldl         $t0, 0x17($a1)
    ctx->pc = 0x74a2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74a2e8: 0x6ca80010  ldr         $t0, 0x10($a1)
    ctx->pc = 0x74a2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74a2ec: 0x68a9001f  ldl         $t1, 0x1F($a1)
    ctx->pc = 0x74a2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74a2f0: 0x6ca90018  ldr         $t1, 0x18($a1)
    ctx->pc = 0x74a2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74a2f4: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x74a2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a2f8: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x74a2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a2fc: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x74a2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a300: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x74a300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a304: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x74a304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a308: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x74a308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a30c: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x74a30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a310: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x74a310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a314: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x74a314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x74a318: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x74A318u;
    {
        const bool branch_taken_0x74a318 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x74A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A318u;
        // 0x74a31c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a318) {
            ctx->pc = 0x74A2D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74a2d4;
        }
    }
    ctx->pc = 0x74A320u;
    // 0x74a320: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x74A320u;
    {
        const bool branch_taken_0x74a320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x74a320) {
            ctx->pc = 0x74A358u;
            goto label_74a358;
        }
    }
    ctx->pc = 0x74A328u;
label_74a328:
    // 0x74a328: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74a328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74a32c:
    // 0x74a32c: 0xdcaa0000  ld          $t2, 0x0($a1)
    ctx->pc = 0x74a32cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x74a330: 0xdcab0008  ld          $t3, 0x8($a1)
    ctx->pc = 0x74a330u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x74a334: 0xdcac0010  ld          $t4, 0x10($a1)
    ctx->pc = 0x74a334u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x74a338: 0xdcad0018  ld          $t5, 0x18($a1)
    ctx->pc = 0x74a338u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x74a33c: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x74a33cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x74a340: 0xfc8b0008  sd          $t3, 0x8($a0)
    ctx->pc = 0x74a340u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 11));
    // 0x74a344: 0xfc8c0010  sd          $t4, 0x10($a0)
    ctx->pc = 0x74a344u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 12));
    // 0x74a348: 0xfc8d0018  sd          $t5, 0x18($a0)
    ctx->pc = 0x74a348u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 13));
    // 0x74a34c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x74a34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x74a350: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x74A350u;
    {
        const bool branch_taken_0x74a350 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x74A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A350u;
        // 0x74a354: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a350) {
            ctx->pc = 0x74A32Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74a32c;
        }
    }
    ctx->pc = 0x74A358u;
label_74a358:
    // 0x74a358: 0x68ae0007  ldl         $t6, 0x7($a1)
    ctx->pc = 0x74a358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74a35c: 0x6cae0000  ldr         $t6, 0x0($a1)
    ctx->pc = 0x74a35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74a360: 0x88a2000b  lwl         $v0, 0xB($a1)
    ctx->pc = 0x74a360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x74a364: 0x98a20008  lwr         $v0, 0x8($a1)
    ctx->pc = 0x74a364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x74a368: 0xb08e0007  sdl         $t6, 0x7($a0)
    ctx->pc = 0x74a368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a36c: 0xb48e0000  sdr         $t6, 0x0($a0)
    ctx->pc = 0x74a36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a370: 0xa882000b  swl         $v0, 0xB($a0)
    ctx->pc = 0x74a370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a374: 0x100006c6  b           . + 4 + (0x6C6 << 2)
    ctx->pc = 0x74A374u;
    {
        const bool branch_taken_0x74a374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A374u;
        // 0x74a378: 0xb8820008  swr         $v0, 0x8($a0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a374) {
            ctx->pc = 0x74BE90u;
            goto label_74be90;
        }
    }
    ctx->pc = 0x74A37Cu;
label_74a37c:
    // 0x74a37c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a380: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x74a380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x74a384: 0x2443a600  addiu       $v1, $v0, -0x5A00
    ctx->pc = 0x74a384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a388: 0x806c0000  lb          $t4, 0x0($v1)
    ctx->pc = 0x74a388u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a38c: 0x806d0001  lb          $t5, 0x1($v1)
    ctx->pc = 0x74a38cu;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a390: 0xa26c0000  sb          $t4, 0x0($s3)
    ctx->pc = 0x74a390u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x74a394: 0xa26d0001  sb          $t5, 0x1($s3)
    ctx->pc = 0x74a394u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a398: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74a398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74a39c: 0x2488b8a0  addiu       $t0, $a0, -0x4760
    ctx->pc = 0x74a39cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949024));
    // 0x74a3a0: 0x69050007  ldl         $a1, 0x7($t0)
    ctx->pc = 0x74a3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x74a3a4: 0x6d050000  ldr         $a1, 0x0($t0)
    ctx->pc = 0x74a3a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x74a3a8: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x74a3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x74a3ac: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x74a3acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x74a3b0: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x74a3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x74a3b4: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x74a3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x74a3b8: 0xb2450007  sdl         $a1, 0x7($s2)
    ctx->pc = 0x74a3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3bc: 0xb6450000  sdr         $a1, 0x0($s2)
    ctx->pc = 0x74a3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3c0: 0xb246000f  sdl         $a2, 0xF($s2)
    ctx->pc = 0x74a3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3c4: 0xb6460008  sdr         $a2, 0x8($s2)
    ctx->pc = 0x74a3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3c8: 0xb2470017  sdl         $a3, 0x17($s2)
    ctx->pc = 0x74a3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3cc: 0xb6470010  sdr         $a3, 0x10($s2)
    ctx->pc = 0x74a3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3d0: 0x6905001f  ldl         $a1, 0x1F($t0)
    ctx->pc = 0x74a3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x74a3d4: 0x6d050018  ldr         $a1, 0x18($t0)
    ctx->pc = 0x74a3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x74a3d8: 0x69060027  ldl         $a2, 0x27($t0)
    ctx->pc = 0x74a3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x74a3dc: 0x6d060020  ldr         $a2, 0x20($t0)
    ctx->pc = 0x74a3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x74a3e0: 0x81070028  lb          $a3, 0x28($t0)
    ctx->pc = 0x74a3e0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8FB8C8u));
    // 0x74a3e4: 0xb245001f  sdl         $a1, 0x1F($s2)
    ctx->pc = 0x74a3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3e8: 0xb6450018  sdr         $a1, 0x18($s2)
    ctx->pc = 0x74a3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3ec: 0xb2460027  sdl         $a2, 0x27($s2)
    ctx->pc = 0x74a3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3f0: 0xb6460020  sdr         $a2, 0x20($s2)
    ctx->pc = 0x74a3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a3f4: 0xa2470028  sb          $a3, 0x28($s2)
    ctx->pc = 0x74a3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 7));
    // 0x74a3f8: 0x81050029  lb          $a1, 0x29($t0)
    ctx->pc = 0x74a3f8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8FB8C9u));
    // 0x74a3fc: 0xa2450029  sb          $a1, 0x29($s2)
    ctx->pc = 0x74a3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 41), (uint8_t)GPR_U32(ctx, 5));
    // 0x74a400: 0x246ca608  addiu       $t4, $v1, -0x59F8
    ctx->pc = 0x74a400u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74a404: 0x89890003  lwl         $t1, 0x3($t4)
    ctx->pc = 0x74a404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x74a408: 0x99890000  lwr         $t1, 0x0($t4)
    ctx->pc = 0x74a408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x74a40c: 0x818a0004  lb          $t2, 0x4($t4)
    ctx->pc = 0x74a40cu;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90A60Cu));
    // 0x74a410: 0xaa890003  swl         $t1, 0x3($s4)
    ctx->pc = 0x74a410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a414: 0xba890000  swr         $t1, 0x0($s4)
    ctx->pc = 0x74a414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a418: 0xa28a0004  sb          $t2, 0x4($s4)
    ctx->pc = 0x74a418u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 10));
    // 0x74a41c: 0x100006a4  b           . + 4 + (0x6A4 << 2)
    ctx->pc = 0x74A41Cu;
    {
        const bool branch_taken_0x74a41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A41Cu;
        // 0x74a420: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a41c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74A424u;
label_74a424:
    // 0x74a424: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a428: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a42c: 0x2448a600  addiu       $t0, $v0, -0x5A00
    ctx->pc = 0x74a42cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a430: 0x810d0000  lb          $t5, 0x0($t0)
    ctx->pc = 0x74a430u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a434: 0x810e0001  lb          $t6, 0x1($t0)
    ctx->pc = 0x74a434u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a438: 0xa26d0000  sb          $t5, 0x0($s3)
    ctx->pc = 0x74a438u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a43c: 0xa26e0001  sb          $t6, 0x1($s3)
    ctx->pc = 0x74a43cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a440: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a444: 0x24a5b8d0  addiu       $a1, $a1, -0x4730
    ctx->pc = 0x74a444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949072));
    // 0x74a448: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74a448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a44c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A44Cu;
    SET_GPR_U32(ctx, 31, 0x74A454u);
    ctx->pc = 0x74A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A44Cu;
    // 0x74a450: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A44Cu, 0x74A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A454u;
label_74a454:
    // 0x74a454: 0x10000660  b           . + 4 + (0x660 << 2)
    ctx->pc = 0x74A454u;
    {
        const bool branch_taken_0x74a454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A454u;
        // 0x74a458: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a454) {
            ctx->pc = 0x74BDD8u;
            goto label_74bdd8;
        }
    }
    ctx->pc = 0x74A45Cu;
label_74a45c:
    // 0x74a45c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a460: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x74a460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x74a464: 0x2445a600  addiu       $a1, $v0, -0x5A00
    ctx->pc = 0x74a464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a468: 0x80ad0000  lb          $t5, 0x0($a1)
    ctx->pc = 0x74a468u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a46c: 0x80ae0001  lb          $t6, 0x1($a1)
    ctx->pc = 0x74a46cu;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a470: 0xa26d0000  sb          $t5, 0x0($s3)
    ctx->pc = 0x74a470u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a474: 0xa26e0001  sb          $t6, 0x1($s3)
    ctx->pc = 0x74a474u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a478: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74a478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74a47c: 0x2489b8f0  addiu       $t1, $a0, -0x4710
    ctx->pc = 0x74a47cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949104));
    // 0x74a480: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x74a480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x74a484: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x74a484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x74a488: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x74a488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x74a48c: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x74a48cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x74a490: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x74a490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74a494: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x74a494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74a498: 0xb2460007  sdl         $a2, 0x7($s2)
    ctx->pc = 0x74a498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a49c: 0xb6460000  sdr         $a2, 0x0($s2)
    ctx->pc = 0x74a49cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a4a0: 0xb247000f  sdl         $a3, 0xF($s2)
    ctx->pc = 0x74a4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a4a4: 0xb6470008  sdr         $a3, 0x8($s2)
    ctx->pc = 0x74a4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a4a8: 0xb2480017  sdl         $t0, 0x17($s2)
    ctx->pc = 0x74a4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a4ac: 0xb6480010  sdr         $t0, 0x10($s2)
    ctx->pc = 0x74a4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a4b0: 0x6926001f  ldl         $a2, 0x1F($t1)
    ctx->pc = 0x74a4b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x74a4b4: 0x6d260018  ldr         $a2, 0x18($t1)
    ctx->pc = 0x74a4b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x74a4b8: 0x89270023  lwl         $a3, 0x23($t1)
    ctx->pc = 0x74a4b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x74a4bc: 0x99270020  lwr         $a3, 0x20($t1)
    ctx->pc = 0x74a4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x74a4c0: 0x81280024  lb          $t0, 0x24($t1)
    ctx->pc = 0x74a4c0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8FB914u));
    // 0x74a4c4: 0xb246001f  sdl         $a2, 0x1F($s2)
    ctx->pc = 0x74a4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a4c8: 0xb6460018  sdr         $a2, 0x18($s2)
    ctx->pc = 0x74a4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a4cc: 0xaa470023  swl         $a3, 0x23($s2)
    ctx->pc = 0x74a4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a4d0: 0xba470020  swr         $a3, 0x20($s2)
    ctx->pc = 0x74a4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a4d4: 0xa2480024  sb          $t0, 0x24($s2)
    ctx->pc = 0x74a4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 36), (uint8_t)GPR_U32(ctx, 8));
    // 0x74a4d8: 0x246da608  addiu       $t5, $v1, -0x59F8
    ctx->pc = 0x74a4d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74a4dc: 0x89aa0003  lwl         $t2, 0x3($t5)
    ctx->pc = 0x74a4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x74a4e0: 0x99aa0000  lwr         $t2, 0x0($t5)
    ctx->pc = 0x74a4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x74a4e4: 0x81ab0004  lb          $t3, 0x4($t5)
    ctx->pc = 0x74a4e4u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A60Cu));
    // 0x74a4e8: 0xaa8a0003  swl         $t2, 0x3($s4)
    ctx->pc = 0x74a4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a4ec: 0xba8a0000  swr         $t2, 0x0($s4)
    ctx->pc = 0x74a4ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74a4f0: 0xa28b0004  sb          $t3, 0x4($s4)
    ctx->pc = 0x74a4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 11));
    // 0x74a4f4: 0x1000066e  b           . + 4 + (0x66E << 2)
    ctx->pc = 0x74A4F4u;
    {
        const bool branch_taken_0x74a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A4F4u;
        // 0x74a4f8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a4f4) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74A4FCu;
label_74a4fc:
    // 0x74a4fc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74a4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74a500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a504: 0x2445b918  addiu       $a1, $v0, -0x46E8
    ctx->pc = 0x74a504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949144));
    // 0x74a508: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74a508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74a50c: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x74a50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x74a510: 0x2468a600  addiu       $t0, $v1, -0x5A00
    ctx->pc = 0x74a510u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944256));
    // 0x74a514: 0x810e0000  lb          $t6, 0x0($t0)
    ctx->pc = 0x74a514u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a518: 0x81060001  lb          $a2, 0x1($t0)
    ctx->pc = 0x74a518u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a51c: 0xa26e0000  sb          $t6, 0x0($s3)
    ctx->pc = 0x74a51cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a520: 0xa2660001  sb          $a2, 0x1($s3)
    ctx->pc = 0x74a520u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x74a524: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x74a524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x74a528: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x74A528u;
    {
        const bool branch_taken_0x74a528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A528u;
        // 0x74a52c: 0x24a20060  addiu       $v0, $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a528) {
            ctx->pc = 0x74A588u;
            goto label_74a588;
        }
    }
    ctx->pc = 0x74A530u;
    // 0x74a530: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74a530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_74a534:
    // 0x74a534: 0x68a90007  ldl         $t1, 0x7($a1)
    ctx->pc = 0x74a534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74a538: 0x6ca90000  ldr         $t1, 0x0($a1)
    ctx->pc = 0x74a538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74a53c: 0x68aa000f  ldl         $t2, 0xF($a1)
    ctx->pc = 0x74a53cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74a540: 0x6caa0008  ldr         $t2, 0x8($a1)
    ctx->pc = 0x74a540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74a544: 0x68ab0017  ldl         $t3, 0x17($a1)
    ctx->pc = 0x74a544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x74a548: 0x6cab0010  ldr         $t3, 0x10($a1)
    ctx->pc = 0x74a548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x74a54c: 0x68ac001f  ldl         $t4, 0x1F($a1)
    ctx->pc = 0x74a54cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74a550: 0x6cac0018  ldr         $t4, 0x18($a1)
    ctx->pc = 0x74a550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74a554: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x74a554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a558: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x74a558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a55c: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x74a55cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a560: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x74a560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a564: 0xb08b0017  sdl         $t3, 0x17($a0)
    ctx->pc = 0x74a564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a568: 0xb48b0010  sdr         $t3, 0x10($a0)
    ctx->pc = 0x74a568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a56c: 0xb08c001f  sdl         $t4, 0x1F($a0)
    ctx->pc = 0x74a56cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a570: 0xb48c0018  sdr         $t4, 0x18($a0)
    ctx->pc = 0x74a570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a574: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x74a574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x74a578: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x74A578u;
    {
        const bool branch_taken_0x74a578 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x74A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A578u;
        // 0x74a57c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a578) {
            ctx->pc = 0x74A534u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74a534;
        }
    }
    ctx->pc = 0x74A580u;
    // 0x74a580: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x74A580u;
    {
        const bool branch_taken_0x74a580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x74a580) {
            ctx->pc = 0x74A5B8u;
            goto label_74a5b8;
        }
    }
    ctx->pc = 0x74A588u;
label_74a588:
    // 0x74a588: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74a588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_74a58c:
    // 0x74a58c: 0xdcad0000  ld          $t5, 0x0($a1)
    ctx->pc = 0x74a58cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x74a590: 0xdcae0008  ld          $t6, 0x8($a1)
    ctx->pc = 0x74a590u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x74a594: 0xdca60010  ld          $a2, 0x10($a1)
    ctx->pc = 0x74a594u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x74a598: 0xdca70018  ld          $a3, 0x18($a1)
    ctx->pc = 0x74a598u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x74a59c: 0xfc8d0000  sd          $t5, 0x0($a0)
    ctx->pc = 0x74a59cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 13));
    // 0x74a5a0: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x74a5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
    // 0x74a5a4: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x74a5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x74a5a8: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x74a5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x74a5ac: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x74a5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x74a5b0: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x74A5B0u;
    {
        const bool branch_taken_0x74a5b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x74A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A5B0u;
        // 0x74a5b4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a5b0) {
            ctx->pc = 0x74A58Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74a58c;
        }
    }
    ctx->pc = 0x74A5B8u;
label_74a5b8:
    // 0x74a5b8: 0x68a80007  ldl         $t0, 0x7($a1)
    ctx->pc = 0x74a5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74a5bc: 0x6ca80000  ldr         $t0, 0x0($a1)
    ctx->pc = 0x74a5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74a5c0: 0x80a90008  lb          $t1, 0x8($a1)
    ctx->pc = 0x74a5c0u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x74a5c4: 0x80aa0009  lb          $t2, 0x9($a1)
    ctx->pc = 0x74a5c4u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x74a5c8: 0x80ab000a  lb          $t3, 0xA($a1)
    ctx->pc = 0x74a5c8u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x74a5cc: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x74a5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a5d0: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x74a5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a5d4: 0xa0890008  sb          $t1, 0x8($a0)
    ctx->pc = 0x74a5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 9));
    // 0x74a5d8: 0xa08a0009  sb          $t2, 0x9($a0)
    ctx->pc = 0x74a5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 10));
    // 0x74a5dc: 0xa08b000a  sb          $t3, 0xA($a0)
    ctx->pc = 0x74a5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 11));
    // 0x74a5e0: 0x2462b988  addiu       $v0, $v1, -0x4678
    ctx->pc = 0x74a5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949256));
    // 0x74a5e4: 0x684c0007  ldl         $t4, 0x7($v0)
    ctx->pc = 0x74a5e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74a5e8: 0x6c4c0000  ldr         $t4, 0x0($v0)
    ctx->pc = 0x74a5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74a5ec: 0x684d000f  ldl         $t5, 0xF($v0)
    ctx->pc = 0x74a5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74a5f0: 0x6c4d0008  ldr         $t5, 0x8($v0)
    ctx->pc = 0x74a5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74a5f4: 0x804e0010  lb          $t6, 0x10($v0)
    ctx->pc = 0x74a5f4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x74a5f8: 0xb28c0007  sdl         $t4, 0x7($s4)
    ctx->pc = 0x74a5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a5fc: 0xb68c0000  sdr         $t4, 0x0($s4)
    ctx->pc = 0x74a5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a600: 0xb28d000f  sdl         $t5, 0xF($s4)
    ctx->pc = 0x74a600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a604: 0xb68d0008  sdr         $t5, 0x8($s4)
    ctx->pc = 0x74a604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a608: 0xa28e0010  sb          $t6, 0x10($s4)
    ctx->pc = 0x74a608u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 16), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a60c: 0x804c0011  lb          $t4, 0x11($v0)
    ctx->pc = 0x74a60cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x74a610: 0x804d0012  lb          $t5, 0x12($v0)
    ctx->pc = 0x74a610u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x74a614: 0xa28c0011  sb          $t4, 0x11($s4)
    ctx->pc = 0x74a614u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 17), (uint8_t)GPR_U32(ctx, 12));
    // 0x74a618: 0xa28d0012  sb          $t5, 0x12($s4)
    ctx->pc = 0x74a618u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a61c: 0x10000624  b           . + 4 + (0x624 << 2)
    ctx->pc = 0x74A61Cu;
    {
        const bool branch_taken_0x74a61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A61Cu;
        // 0x74a620: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a61c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74A624u;
label_74a624:
    // 0x74a624: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74a624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74a628: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a62c: 0x2445b9a0  addiu       $a1, $v0, -0x4660
    ctx->pc = 0x74a62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949280));
    // 0x74a630: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74a630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74a634: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x74a634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x74a638: 0x2469a600  addiu       $t1, $v1, -0x5A00
    ctx->pc = 0x74a638u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944256));
    // 0x74a63c: 0x81260000  lb          $a2, 0x0($t1)
    ctx->pc = 0x74a63cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a640: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x74a640u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a644: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x74a644u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x74a648: 0xa2670001  sb          $a3, 0x1($s3)
    ctx->pc = 0x74a648u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x74a64c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x74a64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x74a650: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x74A650u;
    {
        const bool branch_taken_0x74a650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A650u;
        // 0x74a654: 0x24a20040  addiu       $v0, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a650) {
            ctx->pc = 0x74A6B0u;
            goto label_74a6b0;
        }
    }
    ctx->pc = 0x74A658u;
    // 0x74a658: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74a658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_74a65c:
    // 0x74a65c: 0x68aa0007  ldl         $t2, 0x7($a1)
    ctx->pc = 0x74a65cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74a660: 0x6caa0000  ldr         $t2, 0x0($a1)
    ctx->pc = 0x74a660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74a664: 0x68ab000f  ldl         $t3, 0xF($a1)
    ctx->pc = 0x74a664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x74a668: 0x6cab0008  ldr         $t3, 0x8($a1)
    ctx->pc = 0x74a668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x74a66c: 0x68ac0017  ldl         $t4, 0x17($a1)
    ctx->pc = 0x74a66cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74a670: 0x6cac0010  ldr         $t4, 0x10($a1)
    ctx->pc = 0x74a670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74a674: 0x68ad001f  ldl         $t5, 0x1F($a1)
    ctx->pc = 0x74a674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74a678: 0x6cad0018  ldr         $t5, 0x18($a1)
    ctx->pc = 0x74a678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74a67c: 0xb08a0007  sdl         $t2, 0x7($a0)
    ctx->pc = 0x74a67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a680: 0xb48a0000  sdr         $t2, 0x0($a0)
    ctx->pc = 0x74a680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a684: 0xb08b000f  sdl         $t3, 0xF($a0)
    ctx->pc = 0x74a684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a688: 0xb48b0008  sdr         $t3, 0x8($a0)
    ctx->pc = 0x74a688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a68c: 0xb08c0017  sdl         $t4, 0x17($a0)
    ctx->pc = 0x74a68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a690: 0xb48c0010  sdr         $t4, 0x10($a0)
    ctx->pc = 0x74a690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a694: 0xb08d001f  sdl         $t5, 0x1F($a0)
    ctx->pc = 0x74a694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a698: 0xb48d0018  sdr         $t5, 0x18($a0)
    ctx->pc = 0x74a698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a69c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x74a69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x74a6a0: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x74A6A0u;
    {
        const bool branch_taken_0x74a6a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x74A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A6A0u;
        // 0x74a6a4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a6a0) {
            ctx->pc = 0x74A65Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74a65c;
        }
    }
    ctx->pc = 0x74A6A8u;
    // 0x74a6a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x74A6A8u;
    {
        const bool branch_taken_0x74a6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x74a6a8) {
            ctx->pc = 0x74A6E0u;
            goto label_74a6e0;
        }
    }
    ctx->pc = 0x74A6B0u;
label_74a6b0:
    // 0x74a6b0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74a6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_74a6b4:
    // 0x74a6b4: 0xdcae0000  ld          $t6, 0x0($a1)
    ctx->pc = 0x74a6b4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x74a6b8: 0xdca60008  ld          $a2, 0x8($a1)
    ctx->pc = 0x74a6b8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x74a6bc: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x74a6bcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x74a6c0: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x74a6c0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x74a6c4: 0xfc8e0000  sd          $t6, 0x0($a0)
    ctx->pc = 0x74a6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 14));
    // 0x74a6c8: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x74a6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x74a6cc: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x74a6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x74a6d0: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x74a6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x74a6d4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x74a6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x74a6d8: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x74A6D8u;
    {
        const bool branch_taken_0x74a6d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x74A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A6D8u;
        // 0x74a6dc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a6d8) {
            ctx->pc = 0x74A6B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74a6b4;
        }
    }
    ctx->pc = 0x74A6E0u;
label_74a6e0:
    // 0x74a6e0: 0x68a90007  ldl         $t1, 0x7($a1)
    ctx->pc = 0x74a6e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74a6e4: 0x6ca90000  ldr         $t1, 0x0($a1)
    ctx->pc = 0x74a6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74a6e8: 0x68aa000f  ldl         $t2, 0xF($a1)
    ctx->pc = 0x74a6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74a6ec: 0x6caa0008  ldr         $t2, 0x8($a1)
    ctx->pc = 0x74a6ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74a6f0: 0x80ab0010  lb          $t3, 0x10($a1)
    ctx->pc = 0x74a6f0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x74a6f4: 0x80ac0011  lb          $t4, 0x11($a1)
    ctx->pc = 0x74a6f4u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 17)));
    // 0x74a6f8: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x74a6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a6fc: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x74a6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a700: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x74a700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a704: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x74a704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a708: 0xa08b0010  sb          $t3, 0x10($a0)
    ctx->pc = 0x74a708u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 11));
    // 0x74a70c: 0xa08c0011  sb          $t4, 0x11($a0)
    ctx->pc = 0x74a70cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 12));
    // 0x74a710: 0x2464b9f8  addiu       $a0, $v1, -0x4608
    ctx->pc = 0x74a710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949368));
    // 0x74a714: 0x688d0007  ldl         $t5, 0x7($a0)
    ctx->pc = 0x74a714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74a718: 0x6c8d0000  ldr         $t5, 0x0($a0)
    ctx->pc = 0x74a718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74a71c: 0x808e0008  lb          $t6, 0x8($a0)
    ctx->pc = 0x74a71cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x74a720: 0xb28d0007  sdl         $t5, 0x7($s4)
    ctx->pc = 0x74a720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a724: 0xb68d0000  sdr         $t5, 0x0($s4)
    ctx->pc = 0x74a724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a728: 0xa28e0008  sb          $t6, 0x8($s4)
    ctx->pc = 0x74a728u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a72c: 0x100005e0  b           . + 4 + (0x5E0 << 2)
    ctx->pc = 0x74A72Cu;
    {
        const bool branch_taken_0x74a72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A72Cu;
        // 0x74a730: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a72c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74A734u;
label_74a734:
    // 0x74a734: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a738: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a73c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a740: 0x24a5ba08  addiu       $a1, $a1, -0x45F8
    ctx->pc = 0x74a740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949384));
    // 0x74a744: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74a744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a748: 0x244ba600  addiu       $t3, $v0, -0x5A00
    ctx->pc = 0x74a748u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a74c: 0x81680000  lb          $t0, 0x0($t3)
    ctx->pc = 0x74a74cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a750: 0x81690001  lb          $t1, 0x1($t3)
    ctx->pc = 0x74a750u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a754: 0xa2680000  sb          $t0, 0x0($s3)
    ctx->pc = 0x74a754u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x74a758: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x74a758u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x74a75c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A75Cu;
    SET_GPR_U32(ctx, 31, 0x74A764u);
    ctx->pc = 0x74A760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A75Cu;
    // 0x74a760: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A75Cu, 0x74A764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A764u;
label_74a764:
    // 0x74a764: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74a764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74a768: 0x2462b9f8  addiu       $v0, $v1, -0x4608
    ctx->pc = 0x74a768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949368));
    // 0x74a76c: 0x684c0007  ldl         $t4, 0x7($v0)
    ctx->pc = 0x74a76cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74a770: 0x6c4c0000  ldr         $t4, 0x0($v0)
    ctx->pc = 0x74a770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74a774: 0x804d0008  lb          $t5, 0x8($v0)
    ctx->pc = 0x74a774u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x8FBA00u));
    // 0x74a778: 0xb28c0007  sdl         $t4, 0x7($s4)
    ctx->pc = 0x74a778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a77c: 0xb68c0000  sdr         $t4, 0x0($s4)
    ctx->pc = 0x74a77cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a780: 0xa28d0008  sb          $t5, 0x8($s4)
    ctx->pc = 0x74a780u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a784: 0x100005ca  b           . + 4 + (0x5CA << 2)
    ctx->pc = 0x74A784u;
    {
        const bool branch_taken_0x74a784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A784u;
        // 0x74a788: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a784) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74A78Cu;
label_74a78c:
    // 0x74a78c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a790: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a794: 0x244aa600  addiu       $t2, $v0, -0x5A00
    ctx->pc = 0x74a794u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a798: 0x81430000  lb          $v1, 0x0($t2)
    ctx->pc = 0x74a798u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a79c: 0x81480001  lb          $t0, 0x1($t2)
    ctx->pc = 0x74a79cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a7a0: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74a7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a7a4: 0xa2680001  sb          $t0, 0x1($s3)
    ctx->pc = 0x74a7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x74a7a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a7ac: 0x24a5ba68  addiu       $a1, $a1, -0x4598
    ctx->pc = 0x74a7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949480));
    // 0x74a7b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74a7b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a7b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A7B4u;
    SET_GPR_U32(ctx, 31, 0x74A7BCu);
    ctx->pc = 0x74A7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A7B4u;
    // 0x74a7b8: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A7B4u, 0x74A7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A7BCu;
label_74a7bc:
    // 0x74a7bc: 0x100002b8  b           . + 4 + (0x2B8 << 2)
    ctx->pc = 0x74A7BCu;
    {
        const bool branch_taken_0x74a7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A7BCu;
        // 0x74a7c0: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a7bc) {
            ctx->pc = 0x74B2A0u;
            goto label_74b2a0;
        }
    }
    ctx->pc = 0x74A7C4u;
label_74a7c4:
    // 0x74a7c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a7c8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a7cc: 0x2448a600  addiu       $t0, $v0, -0x5A00
    ctx->pc = 0x74a7ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a7d0: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x74a7d0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a7d4: 0x81060001  lb          $a2, 0x1($t0)
    ctx->pc = 0x74a7d4u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a7d8: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74a7d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a7dc: 0xa2660001  sb          $a2, 0x1($s3)
    ctx->pc = 0x74a7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x74a7e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a7e4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A7E4u;
    SET_GPR_U32(ctx, 31, 0x74A7ECu);
    ctx->pc = 0x74A7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A7E4u;
    // 0x74a7e8: 0x24a5baa0  addiu       $a1, $a1, -0x4560 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A7E4u, 0x74A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A7ECu;
label_74a7ec:
    // 0x74a7ec: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74a7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74a7f0: 0x246cb9f8  addiu       $t4, $v1, -0x4608
    ctx->pc = 0x74a7f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949368));
    // 0x74a7f4: 0x69890007  ldl         $t1, 0x7($t4)
    ctx->pc = 0x74a7f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74a7f8: 0x6d890000  ldr         $t1, 0x0($t4)
    ctx->pc = 0x74a7f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74a7fc: 0x818a0008  lb          $t2, 0x8($t4)
    ctx->pc = 0x74a7fcu;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x8FBA00u));
    // 0x74a800: 0xb2890007  sdl         $t1, 0x7($s4)
    ctx->pc = 0x74a800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a804: 0xb6890000  sdr         $t1, 0x0($s4)
    ctx->pc = 0x74a804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a808: 0xa28a0008  sb          $t2, 0x8($s4)
    ctx->pc = 0x74a808u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 10));
    // 0x74a80c: 0x100005a8  b           . + 4 + (0x5A8 << 2)
    ctx->pc = 0x74A80Cu;
    {
        const bool branch_taken_0x74a80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A80Cu;
        // 0x74a810: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a80c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74A814u;
label_74a814:
    // 0x74a814: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a818: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a81c: 0x2448a600  addiu       $t0, $v0, -0x5A00
    ctx->pc = 0x74a81cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a820: 0x810d0000  lb          $t5, 0x0($t0)
    ctx->pc = 0x74a820u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a824: 0x810e0001  lb          $t6, 0x1($t0)
    ctx->pc = 0x74a824u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a828: 0xa26d0000  sb          $t5, 0x0($s3)
    ctx->pc = 0x74a828u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a82c: 0xa26e0001  sb          $t6, 0x1($s3)
    ctx->pc = 0x74a82cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a830: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a834: 0x24a5baf0  addiu       $a1, $a1, -0x4510
    ctx->pc = 0x74a834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949616));
    // 0x74a838: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74a838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a83c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A83Cu;
    SET_GPR_U32(ctx, 31, 0x74A844u);
    ctx->pc = 0x74A840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A83Cu;
    // 0x74a840: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A83Cu, 0x74A844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A844u;
label_74a844:
    // 0x74a844: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74a844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74a848: 0x246cbb10  addiu       $t4, $v1, -0x44F0
    ctx->pc = 0x74a848u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949648));
    // 0x74a84c: 0x69890007  ldl         $t1, 0x7($t4)
    ctx->pc = 0x74a84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74a850: 0x6d890000  ldr         $t1, 0x0($t4)
    ctx->pc = 0x74a850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74a854: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x74a854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74a858: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x74a858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74a85c: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x74a85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x74a860: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x74a860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x74a864: 0xb2890007  sdl         $t1, 0x7($s4)
    ctx->pc = 0x74a864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a868: 0xb6890000  sdr         $t1, 0x0($s4)
    ctx->pc = 0x74a868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a86c: 0xb28a000f  sdl         $t2, 0xF($s4)
    ctx->pc = 0x74a86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a870: 0xb68a0008  sdr         $t2, 0x8($s4)
    ctx->pc = 0x74a870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a874: 0xb28b0017  sdl         $t3, 0x17($s4)
    ctx->pc = 0x74a874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a878: 0xb68b0010  sdr         $t3, 0x10($s4)
    ctx->pc = 0x74a878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a87c: 0x6989001f  ldl         $t1, 0x1F($t4)
    ctx->pc = 0x74a87cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74a880: 0x6d890018  ldr         $t1, 0x18($t4)
    ctx->pc = 0x74a880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74a884: 0xb289001f  sdl         $t1, 0x1F($s4)
    ctx->pc = 0x74a884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a888: 0xb6890018  sdr         $t1, 0x18($s4)
    ctx->pc = 0x74a888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74a88c: 0x10000588  b           . + 4 + (0x588 << 2)
    ctx->pc = 0x74A88Cu;
    {
        const bool branch_taken_0x74a88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A88Cu;
        // 0x74a890: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a88c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74A894u;
label_74a894:
    // 0x74a894: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a898: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a89c: 0x244aa600  addiu       $t2, $v0, -0x5A00
    ctx->pc = 0x74a89cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a8a0: 0x814d0000  lb          $t5, 0x0($t2)
    ctx->pc = 0x74a8a0u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a8a4: 0x814e0001  lb          $t6, 0x1($t2)
    ctx->pc = 0x74a8a4u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a8a8: 0xa26d0000  sb          $t5, 0x0($s3)
    ctx->pc = 0x74a8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a8ac: 0xa26e0001  sb          $t6, 0x1($s3)
    ctx->pc = 0x74a8acu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a8b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a8b4: 0x24a5bb30  addiu       $a1, $a1, -0x44D0
    ctx->pc = 0x74a8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949680));
    // 0x74a8b8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x74a8b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a8bc: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x74a8bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a8c0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x74a8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74a8c4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A8C4u;
    SET_GPR_U32(ctx, 31, 0x74A8CCu);
    ctx->pc = 0x74A8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A8C4u;
    // 0x74a8c8: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A8C4u, 0x74A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A8CCu;
label_74a8cc:
    // 0x74a8cc: 0x10000514  b           . + 4 + (0x514 << 2)
    ctx->pc = 0x74A8CCu;
    {
        const bool branch_taken_0x74a8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A8CCu;
        // 0x74a8d0: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a8cc) {
            ctx->pc = 0x74BD20u;
            goto label_74bd20;
        }
    }
    ctx->pc = 0x74A8D4u;
label_74a8d4:
    // 0x74a8d4: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x74a8d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x74a8d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x74a8d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74a8dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x74a8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a8e0: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x74A8E0u;
    SET_GPR_U32(ctx, 31, 0x74A8E8u);
    ctx->pc = 0x74A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A8E0u;
    // 0x74a8e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x74A8E0u, 0x74A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A8E8u;
label_74a8e8:
    // 0x74a8e8: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x74A8E8u;
    SET_GPR_U32(ctx, 31, 0x74A8F0u);
    ctx->pc = 0x74A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A8E8u;
    // 0x74a8ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x74A8E8u, 0x74A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A8F0u;
label_74a8f0:
    // 0x74a8f0: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x74a8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x74a8f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74a8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a8f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74a8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a8fc: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x74a8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x74a900: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74a900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a904: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x74A904u;
    SET_GPR_U32(ctx, 31, 0x74A90Cu);
    ctx->pc = 0x74A908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A904u;
    // 0x74a908: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x74A904u, 0x74A90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A90Cu;
label_74a90c:
    // 0x74a90c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a910: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a910u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a914: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a918: 0x244ca600  addiu       $t4, $v0, -0x5A00
    ctx->pc = 0x74a918u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a91c: 0x81830000  lb          $v1, 0x0($t4)
    ctx->pc = 0x74a91cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a920: 0x818a0001  lb          $t2, 0x1($t4)
    ctx->pc = 0x74a920u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a924: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74a924u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a928: 0xa26a0001  sb          $t2, 0x1($s3)
    ctx->pc = 0x74a928u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x74a92c: 0x24a5bb30  addiu       $a1, $a1, -0x44D0
    ctx->pc = 0x74a92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949680));
    // 0x74a930: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x74a930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a934: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x74a934u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a938: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x74a938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74a93c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A93Cu;
    SET_GPR_U32(ctx, 31, 0x74A944u);
    ctx->pc = 0x74A940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A93Cu;
    // 0x74a940: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A93Cu, 0x74A944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A944u;
label_74a944:
    // 0x74a944: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x74A944u;
    {
        const bool branch_taken_0x74a944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A944u;
        // 0x74a948: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a944) {
            ctx->pc = 0x74AF0Cu;
            goto label_74af0c;
        }
    }
    ctx->pc = 0x74A94Cu;
label_74a94c:
    // 0x74a94c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a950: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a954: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a958: 0x2449a600  addiu       $t1, $v0, -0x5A00
    ctx->pc = 0x74a958u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a95c: 0x81260000  lb          $a2, 0x0($t1)
    ctx->pc = 0x74a95cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a960: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x74a960u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a964: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x74a964u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x74a968: 0xa2670001  sb          $a3, 0x1($s3)
    ctx->pc = 0x74a968u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x74a96c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A96Cu;
    SET_GPR_U32(ctx, 31, 0x74A974u);
    ctx->pc = 0x74A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A96Cu;
    // 0x74a970: 0x24a5bb70  addiu       $a1, $a1, -0x4490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A96Cu, 0x74A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A974u;
label_74a974:
    // 0x74a974: 0x10000504  b           . + 4 + (0x504 << 2)
    ctx->pc = 0x74A974u;
    {
        const bool branch_taken_0x74a974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A974u;
        // 0x74a978: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a974) {
            ctx->pc = 0x74BD88u;
            goto label_74bd88;
        }
    }
    ctx->pc = 0x74A97Cu;
label_74a97c:
    // 0x74a97c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a980: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a984: 0x2447a600  addiu       $a3, $v0, -0x5A00
    ctx->pc = 0x74a984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a988: 0x80ee0000  lb          $t6, 0x0($a3)
    ctx->pc = 0x74a988u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a98c: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x74a98cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a990: 0xa26e0000  sb          $t6, 0x0($s3)
    ctx->pc = 0x74a990u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x74a994: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x74a994u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x74a998: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a99c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A99Cu;
    SET_GPR_U32(ctx, 31, 0x74A9A4u);
    ctx->pc = 0x74A9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A99Cu;
    // 0x74a9a0: 0x24a5bbb8  addiu       $a1, $a1, -0x4448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A99Cu, 0x74A9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A9A4u;
label_74a9a4:
    // 0x74a9a4: 0x1000053a  b           . + 4 + (0x53A << 2)
    ctx->pc = 0x74A9A4u;
    {
        const bool branch_taken_0x74a9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74A9A4u;
        // 0x74a9a8: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74a9a4) {
            ctx->pc = 0x74BE90u;
            goto label_74be90;
        }
    }
    ctx->pc = 0x74A9ACu;
label_74a9ac:
    // 0x74a9ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74a9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74a9b0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74a9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74a9b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74a9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a9b8: 0x24a5ba68  addiu       $a1, $a1, -0x4598
    ctx->pc = 0x74a9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949480));
    // 0x74a9bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74a9bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74a9c0: 0x2443a600  addiu       $v1, $v0, -0x5A00
    ctx->pc = 0x74a9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74a9c4: 0x806c0000  lb          $t4, 0x0($v1)
    ctx->pc = 0x74a9c4u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A600u));
    // 0x74a9c8: 0x806d0001  lb          $t5, 0x1($v1)
    ctx->pc = 0x74a9c8u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A601u));
    // 0x74a9cc: 0xa26c0000  sb          $t4, 0x0($s3)
    ctx->pc = 0x74a9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x74a9d0: 0xa26d0001  sb          $t5, 0x1($s3)
    ctx->pc = 0x74a9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x74a9d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74A9D4u;
    SET_GPR_U32(ctx, 31, 0x74A9DCu);
    ctx->pc = 0x74A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74A9D4u;
    // 0x74a9d8: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74A9D4u, 0x74A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74A9DCu;
label_74a9dc:
    // 0x74a9dc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74a9e0: 0x2467bc00  addiu       $a3, $v1, -0x4400
    ctx->pc = 0x74a9e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949888));
    // 0x74a9e4: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x74a9e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74a9e8: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x74a9e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74a9ec: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x74a9ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x74a9f0: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x74a9f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x74a9f4: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x74a9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x74a9f8: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x74a9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x74a9fc: 0xb2840007  sdl         $a0, 0x7($s4)
    ctx->pc = 0x74a9fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aa00: 0xb6840000  sdr         $a0, 0x0($s4)
    ctx->pc = 0x74aa00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aa04: 0xb285000f  sdl         $a1, 0xF($s4)
    ctx->pc = 0x74aa04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aa08: 0xb6850008  sdr         $a1, 0x8($s4)
    ctx->pc = 0x74aa08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aa0c: 0xb2860017  sdl         $a2, 0x17($s4)
    ctx->pc = 0x74aa0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aa10: 0xb6860010  sdr         $a2, 0x10($s4)
    ctx->pc = 0x74aa10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aa14: 0x68e4001f  ldl         $a0, 0x1F($a3)
    ctx->pc = 0x74aa14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74aa18: 0x6ce40018  ldr         $a0, 0x18($a3)
    ctx->pc = 0x74aa18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74aa1c: 0x88e50023  lwl         $a1, 0x23($a3)
    ctx->pc = 0x74aa1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x74aa20: 0x98e50020  lwr         $a1, 0x20($a3)
    ctx->pc = 0x74aa20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x74aa24: 0x80e60024  lb          $a2, 0x24($a3)
    ctx->pc = 0x74aa24u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8FBC24u));
    // 0x74aa28: 0xb284001f  sdl         $a0, 0x1F($s4)
    ctx->pc = 0x74aa28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aa2c: 0xb6840018  sdr         $a0, 0x18($s4)
    ctx->pc = 0x74aa2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aa30: 0xaa850023  swl         $a1, 0x23($s4)
    ctx->pc = 0x74aa30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74aa34: 0xba850020  swr         $a1, 0x20($s4)
    ctx->pc = 0x74aa34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74aa38: 0xa2860024  sb          $a2, 0x24($s4)
    ctx->pc = 0x74aa38u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 36), (uint8_t)GPR_U32(ctx, 6));
    // 0x74aa3c: 0x80e40025  lb          $a0, 0x25($a3)
    ctx->pc = 0x74aa3cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8FBC25u));
    // 0x74aa40: 0x80e50026  lb          $a1, 0x26($a3)
    ctx->pc = 0x74aa40u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8FBC26u));
    // 0x74aa44: 0xa2840025  sb          $a0, 0x25($s4)
    ctx->pc = 0x74aa44u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 37), (uint8_t)GPR_U32(ctx, 4));
    // 0x74aa48: 0xa2850026  sb          $a1, 0x26($s4)
    ctx->pc = 0x74aa48u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 38), (uint8_t)GPR_U32(ctx, 5));
    // 0x74aa4c: 0x10000518  b           . + 4 + (0x518 << 2)
    ctx->pc = 0x74AA4Cu;
    {
        const bool branch_taken_0x74aa4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AA4Cu;
        // 0x74aa50: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74aa4c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74AA54u;
label_74aa54:
    // 0x74aa54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74aa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74aa58: 0x244ba600  addiu       $t3, $v0, -0x5A00
    ctx->pc = 0x74aa58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74aa5c: 0x81680000  lb          $t0, 0x0($t3)
    ctx->pc = 0x74aa5cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90A600u));
    // 0x74aa60: 0x81690001  lb          $t1, 0x1($t3)
    ctx->pc = 0x74aa60u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A601u));
    // 0x74aa64: 0xa2680000  sb          $t0, 0x0($s3)
    ctx->pc = 0x74aa64u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x74aa68: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x74aa68u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x74aa6c: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x74AA6Cu;
    SET_GPR_U32(ctx, 31, 0x74AA74u);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x74AA6Cu, 0x74AA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AA74u;
label_74aa74:
    // 0x74aa74: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x74AA74u;
    {
        const bool branch_taken_0x74aa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AA74u;
        // 0x74aa78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74aa74) {
            ctx->pc = 0x74AAACu;
            goto label_74aaac;
        }
    }
    ctx->pc = 0x74AA7Cu;
    // 0x74aa7c: 0x56e20005  bnel        $s7, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74AA7Cu;
    {
        const bool branch_taken_0x74aa7c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x74aa7c) {
            ctx->pc = 0x74AA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74AA7Cu;
            // 0x74aa80: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74AA94u;
            goto label_74aa94;
        }
    }
    ctx->pc = 0x74AA84u;
    // 0x74aa84: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74aa84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74aa88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74aa88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aa8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74AA8Cu;
    {
        const bool branch_taken_0x74aa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AA8Cu;
        // 0x74aa90: 0x24a5bc28  addiu       $a1, $a1, -0x43D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74aa8c) {
            ctx->pc = 0x74AA9Cu;
            goto label_74aa9c;
        }
    }
    ctx->pc = 0x74AA94u;
label_74aa94:
    // 0x74aa94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74aa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aa98: 0x24a5bc88  addiu       $a1, $a1, -0x4378
    ctx->pc = 0x74aa98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950024));
label_74aa9c:
    // 0x74aa9c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74AA9Cu;
    SET_GPR_U32(ctx, 31, 0x74AAA4u);
    ctx->pc = 0x74AAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AA9Cu;
    // 0x74aaa0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74AA9Cu, 0x74AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AAA4u;
label_74aaa4:
    // 0x74aaa4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x74AAA4u;
    {
        const bool branch_taken_0x74aaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AAA4u;
        // 0x74aaa8: 0x9383ce3f  lbu         $v1, -0x31C1($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954559)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74aaa4) {
            ctx->pc = 0x74AAF0u;
            goto label_74aaf0;
        }
    }
    ctx->pc = 0x74AAACu;
label_74aaac:
    // 0x74aaac: 0x16e2000a  bne         $s7, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x74AAACu;
    {
        const bool branch_taken_0x74aaac = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x74AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AAACu;
        // 0x74aab0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74aaac) {
            ctx->pc = 0x74AAD8u;
            goto label_74aad8;
        }
    }
    ctx->pc = 0x74AAB4u;
    // 0x74aab4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74aab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aab8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74aab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74aabc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74aabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aac0: 0x24a5bcb8  addiu       $a1, $a1, -0x4348
    ctx->pc = 0x74aac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950072));
    // 0x74aac4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74aac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aac8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74AAC8u;
    SET_GPR_U32(ctx, 31, 0x74AAD0u);
    ctx->pc = 0x74AACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AAC8u;
    // 0x74aacc: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74AAC8u, 0x74AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AAD0u;
label_74aad0:
    // 0x74aad0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x74AAD0u;
    {
        const bool branch_taken_0x74aad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AAD0u;
        // 0x74aad4: 0x9383ce3f  lbu         $v1, -0x31C1($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954559)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74aad0) {
            ctx->pc = 0x74AAF0u;
            goto label_74aaf0;
        }
    }
    ctx->pc = 0x74AAD8u;
label_74aad8:
    // 0x74aad8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74aad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aadc: 0x24a5bd08  addiu       $a1, $a1, -0x42F8
    ctx->pc = 0x74aadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950152));
    // 0x74aae0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74aae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aae4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74AAE4u;
    SET_GPR_U32(ctx, 31, 0x74AAECu);
    ctx->pc = 0x74AAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AAE4u;
    // 0x74aae8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74AAE4u, 0x74AAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AAECu;
label_74aaec:
    // 0x74aaec: 0x9383ce3f  lbu         $v1, -0x31C1($gp)
    ctx->pc = 0x74aaecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954559)));
label_74aaf0:
    // 0x74aaf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x74aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74aaf4: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x74AAF4u;
    {
        const bool branch_taken_0x74aaf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x74aaf4) {
            ctx->pc = 0x74ABE8u;
            goto label_74abe8;
        }
    }
    ctx->pc = 0x74AAFCu;
    // 0x74aafc: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x74AAFCu;
    SET_GPR_U32(ctx, 31, 0x74AB04u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x74AAFCu, 0x74AB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AB04u;
label_74ab04:
    // 0x74ab04: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x74AB04u;
    {
        const bool branch_taken_0x74ab04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AB04u;
        // 0x74ab08: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ab04) {
            ctx->pc = 0x74AB68u;
            goto label_74ab68;
        }
    }
    ctx->pc = 0x74AB0Cu;
    // 0x74ab0c: 0x2443bd30  addiu       $v1, $v0, -0x42D0
    ctx->pc = 0x74ab0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950192));
    // 0x74ab10: 0x686c0007  ldl         $t4, 0x7($v1)
    ctx->pc = 0x74ab10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74ab14: 0x6c6c0000  ldr         $t4, 0x0($v1)
    ctx->pc = 0x74ab14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74ab18: 0x686d000f  ldl         $t5, 0xF($v1)
    ctx->pc = 0x74ab18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74ab1c: 0x6c6d0008  ldr         $t5, 0x8($v1)
    ctx->pc = 0x74ab1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74ab20: 0x686e0017  ldl         $t6, 0x17($v1)
    ctx->pc = 0x74ab20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74ab24: 0x6c6e0010  ldr         $t6, 0x10($v1)
    ctx->pc = 0x74ab24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74ab28: 0xb28c0007  sdl         $t4, 0x7($s4)
    ctx->pc = 0x74ab28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab2c: 0xb68c0000  sdr         $t4, 0x0($s4)
    ctx->pc = 0x74ab2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab30: 0xb28d000f  sdl         $t5, 0xF($s4)
    ctx->pc = 0x74ab30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab34: 0xb68d0008  sdr         $t5, 0x8($s4)
    ctx->pc = 0x74ab34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab38: 0xb28e0017  sdl         $t6, 0x17($s4)
    ctx->pc = 0x74ab38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab3c: 0xb68e0010  sdr         $t6, 0x10($s4)
    ctx->pc = 0x74ab3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab40: 0x886c001b  lwl         $t4, 0x1B($v1)
    ctx->pc = 0x74ab40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x74ab44: 0x986c0018  lwr         $t4, 0x18($v1)
    ctx->pc = 0x74ab44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x74ab48: 0x806d001c  lb          $t5, 0x1C($v1)
    ctx->pc = 0x74ab48u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x74ab4c: 0x806e001d  lb          $t6, 0x1D($v1)
    ctx->pc = 0x74ab4cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x74ab50: 0xaa8c001b  swl         $t4, 0x1B($s4)
    ctx->pc = 0x74ab50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74ab54: 0xba8c0018  swr         $t4, 0x18($s4)
    ctx->pc = 0x74ab54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74ab58: 0xa28d001c  sb          $t5, 0x1C($s4)
    ctx->pc = 0x74ab58u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 28), (uint8_t)GPR_U32(ctx, 13));
    // 0x74ab5c: 0xa28e001d  sb          $t6, 0x1D($s4)
    ctx->pc = 0x74ab5cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 29), (uint8_t)GPR_U32(ctx, 14));
    // 0x74ab60: 0x100004d3  b           . + 4 + (0x4D3 << 2)
    ctx->pc = 0x74AB60u;
    {
        const bool branch_taken_0x74ab60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AB60u;
        // 0x74ab64: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ab60) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74AB68u;
label_74ab68:
    // 0x74ab68: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74ab6c: 0x2447bd50  addiu       $a3, $v0, -0x42B0
    ctx->pc = 0x74ab6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950224));
    // 0x74ab70: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x74ab70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74ab74: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x74ab74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74ab78: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x74ab78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x74ab7c: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x74ab7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x74ab80: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x74ab80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x74ab84: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x74ab84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x74ab88: 0xb2840007  sdl         $a0, 0x7($s4)
    ctx->pc = 0x74ab88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab8c: 0xb6840000  sdr         $a0, 0x0($s4)
    ctx->pc = 0x74ab8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab90: 0xb285000f  sdl         $a1, 0xF($s4)
    ctx->pc = 0x74ab90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab94: 0xb6850008  sdr         $a1, 0x8($s4)
    ctx->pc = 0x74ab94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab98: 0xb2860017  sdl         $a2, 0x17($s4)
    ctx->pc = 0x74ab98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ab9c: 0xb6860010  sdr         $a2, 0x10($s4)
    ctx->pc = 0x74ab9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aba0: 0x68e4001f  ldl         $a0, 0x1F($a3)
    ctx->pc = 0x74aba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74aba4: 0x6ce40018  ldr         $a0, 0x18($a3)
    ctx->pc = 0x74aba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74aba8: 0x68e50027  ldl         $a1, 0x27($a3)
    ctx->pc = 0x74aba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x74abac: 0x6ce50020  ldr         $a1, 0x20($a3)
    ctx->pc = 0x74abacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x74abb0: 0x88e6002b  lwl         $a2, 0x2B($a3)
    ctx->pc = 0x74abb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x74abb4: 0x98e60028  lwr         $a2, 0x28($a3)
    ctx->pc = 0x74abb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x74abb8: 0xb284001f  sdl         $a0, 0x1F($s4)
    ctx->pc = 0x74abb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74abbc: 0xb6840018  sdr         $a0, 0x18($s4)
    ctx->pc = 0x74abbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74abc0: 0xb2850027  sdl         $a1, 0x27($s4)
    ctx->pc = 0x74abc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74abc4: 0xb6850020  sdr         $a1, 0x20($s4)
    ctx->pc = 0x74abc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74abc8: 0xaa86002b  swl         $a2, 0x2B($s4)
    ctx->pc = 0x74abc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74abcc: 0xba860028  swr         $a2, 0x28($s4)
    ctx->pc = 0x74abccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74abd0: 0x80e4002c  lb          $a0, 0x2C($a3)
    ctx->pc = 0x74abd0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8FBD7Cu));
    // 0x74abd4: 0x80e5002d  lb          $a1, 0x2D($a3)
    ctx->pc = 0x74abd4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8FBD7Du));
    // 0x74abd8: 0xa284002c  sb          $a0, 0x2C($s4)
    ctx->pc = 0x74abd8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 44), (uint8_t)GPR_U32(ctx, 4));
    // 0x74abdc: 0xa285002d  sb          $a1, 0x2D($s4)
    ctx->pc = 0x74abdcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 45), (uint8_t)GPR_U32(ctx, 5));
    // 0x74abe0: 0x100004b3  b           . + 4 + (0x4B3 << 2)
    ctx->pc = 0x74ABE0u;
    {
        const bool branch_taken_0x74abe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74ABE0u;
        // 0x74abe4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74abe0) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74ABE8u;
label_74abe8:
    // 0x74abe8: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x74ABE8u;
    SET_GPR_U32(ctx, 31, 0x74ABF0u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x74ABE8u, 0x74ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ABF0u;
label_74abf0:
    // 0x74abf0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x74ABF0u;
    {
        const bool branch_taken_0x74abf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74ABF0u;
        // 0x74abf4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74abf0) {
            ctx->pc = 0x74AC5Cu;
            goto label_74ac5c;
        }
    }
    ctx->pc = 0x74ABF8u;
    // 0x74abf8: 0x244bbd80  addiu       $t3, $v0, -0x4280
    ctx->pc = 0x74abf8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950272));
    // 0x74abfc: 0x69680007  ldl         $t0, 0x7($t3)
    ctx->pc = 0x74abfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74ac00: 0x6d680000  ldr         $t0, 0x0($t3)
    ctx->pc = 0x74ac00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74ac04: 0x6969000f  ldl         $t1, 0xF($t3)
    ctx->pc = 0x74ac04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74ac08: 0x6d690008  ldr         $t1, 0x8($t3)
    ctx->pc = 0x74ac08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74ac0c: 0x696a0017  ldl         $t2, 0x17($t3)
    ctx->pc = 0x74ac0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74ac10: 0x6d6a0010  ldr         $t2, 0x10($t3)
    ctx->pc = 0x74ac10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74ac14: 0xb2880007  sdl         $t0, 0x7($s4)
    ctx->pc = 0x74ac14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac18: 0xb6880000  sdr         $t0, 0x0($s4)
    ctx->pc = 0x74ac18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac1c: 0xb289000f  sdl         $t1, 0xF($s4)
    ctx->pc = 0x74ac1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac20: 0xb6890008  sdr         $t1, 0x8($s4)
    ctx->pc = 0x74ac20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac24: 0xb28a0017  sdl         $t2, 0x17($s4)
    ctx->pc = 0x74ac24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac28: 0xb68a0010  sdr         $t2, 0x10($s4)
    ctx->pc = 0x74ac28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac2c: 0x6968001f  ldl         $t0, 0x1F($t3)
    ctx->pc = 0x74ac2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74ac30: 0x6d680018  ldr         $t0, 0x18($t3)
    ctx->pc = 0x74ac30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74ac34: 0x89690023  lwl         $t1, 0x23($t3)
    ctx->pc = 0x74ac34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x74ac38: 0x99690020  lwr         $t1, 0x20($t3)
    ctx->pc = 0x74ac38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x74ac3c: 0x816a0024  lb          $t2, 0x24($t3)
    ctx->pc = 0x74ac3cu;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 36)));
    // 0x74ac40: 0xb288001f  sdl         $t0, 0x1F($s4)
    ctx->pc = 0x74ac40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac44: 0xb6880018  sdr         $t0, 0x18($s4)
    ctx->pc = 0x74ac44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac48: 0xaa890023  swl         $t1, 0x23($s4)
    ctx->pc = 0x74ac48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74ac4c: 0xba890020  swr         $t1, 0x20($s4)
    ctx->pc = 0x74ac4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74ac50: 0xa28a0024  sb          $t2, 0x24($s4)
    ctx->pc = 0x74ac50u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 36), (uint8_t)GPR_U32(ctx, 10));
    // 0x74ac54: 0x10000496  b           . + 4 + (0x496 << 2)
    ctx->pc = 0x74AC54u;
    {
        const bool branch_taken_0x74ac54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AC54u;
        // 0x74ac58: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ac54) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74AC5Cu;
label_74ac5c:
    // 0x74ac5c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74ac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74ac60: 0x2443bda8  addiu       $v1, $v0, -0x4258
    ctx->pc = 0x74ac60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950312));
    // 0x74ac64: 0x686c0007  ldl         $t4, 0x7($v1)
    ctx->pc = 0x74ac64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74ac68: 0x6c6c0000  ldr         $t4, 0x0($v1)
    ctx->pc = 0x74ac68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74ac6c: 0x686d000f  ldl         $t5, 0xF($v1)
    ctx->pc = 0x74ac6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74ac70: 0x6c6d0008  ldr         $t5, 0x8($v1)
    ctx->pc = 0x74ac70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74ac74: 0x686e0017  ldl         $t6, 0x17($v1)
    ctx->pc = 0x74ac74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74ac78: 0x6c6e0010  ldr         $t6, 0x10($v1)
    ctx->pc = 0x74ac78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74ac7c: 0xb28c0007  sdl         $t4, 0x7($s4)
    ctx->pc = 0x74ac7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac80: 0xb68c0000  sdr         $t4, 0x0($s4)
    ctx->pc = 0x74ac80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac84: 0xb28d000f  sdl         $t5, 0xF($s4)
    ctx->pc = 0x74ac84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac88: 0xb68d0008  sdr         $t5, 0x8($s4)
    ctx->pc = 0x74ac88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac8c: 0xb28e0017  sdl         $t6, 0x17($s4)
    ctx->pc = 0x74ac8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac90: 0xb68e0010  sdr         $t6, 0x10($s4)
    ctx->pc = 0x74ac90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ac94: 0x686c001f  ldl         $t4, 0x1F($v1)
    ctx->pc = 0x74ac94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74ac98: 0x6c6c0018  ldr         $t4, 0x18($v1)
    ctx->pc = 0x74ac98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74ac9c: 0x686d0027  ldl         $t5, 0x27($v1)
    ctx->pc = 0x74ac9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74aca0: 0x6c6d0020  ldr         $t5, 0x20($v1)
    ctx->pc = 0x74aca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74aca4: 0x686e002f  ldl         $t6, 0x2F($v1)
    ctx->pc = 0x74aca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74aca8: 0x6c6e0028  ldr         $t6, 0x28($v1)
    ctx->pc = 0x74aca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74acac: 0xb28c001f  sdl         $t4, 0x1F($s4)
    ctx->pc = 0x74acacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74acb0: 0xb68c0018  sdr         $t4, 0x18($s4)
    ctx->pc = 0x74acb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74acb4: 0xb28d0027  sdl         $t5, 0x27($s4)
    ctx->pc = 0x74acb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74acb8: 0xb68d0020  sdr         $t5, 0x20($s4)
    ctx->pc = 0x74acb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74acbc: 0xb28e002f  sdl         $t6, 0x2F($s4)
    ctx->pc = 0x74acbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74acc0: 0xb68e0028  sdr         $t6, 0x28($s4)
    ctx->pc = 0x74acc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74acc4: 0x886c0033  lwl         $t4, 0x33($v1)
    ctx->pc = 0x74acc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x74acc8: 0x986c0030  lwr         $t4, 0x30($v1)
    ctx->pc = 0x74acc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x74accc: 0x806d0034  lb          $t5, 0x34($v1)
    ctx->pc = 0x74acccu;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x8FBDDCu));
    // 0x74acd0: 0xaa8c0033  swl         $t4, 0x33($s4)
    ctx->pc = 0x74acd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74acd4: 0xba8c0030  swr         $t4, 0x30($s4)
    ctx->pc = 0x74acd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74acd8: 0xa28d0034  sb          $t5, 0x34($s4)
    ctx->pc = 0x74acd8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 52), (uint8_t)GPR_U32(ctx, 13));
    // 0x74acdc: 0x10000474  b           . + 4 + (0x474 << 2)
    ctx->pc = 0x74ACDCu;
    {
        const bool branch_taken_0x74acdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74ACDCu;
        // 0x74ace0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74acdc) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74ACE4u;
label_74ace4:
    // 0x74ace4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74ace4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74ace8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74acec: 0x2447a600  addiu       $a3, $v0, -0x5A00
    ctx->pc = 0x74acecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74acf0: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x74acf0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90A600u));
    // 0x74acf4: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x74acf4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90A601u));
    // 0x74acf8: 0xa2640000  sb          $a0, 0x0($s3)
    ctx->pc = 0x74acf8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x74acfc: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x74acfcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x74ad00: 0x16e3000c  bne         $s7, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x74AD00u;
    {
        const bool branch_taken_0x74ad00 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        ctx->pc = 0x74AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AD00u;
        // 0x74ad04: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ad00) {
            ctx->pc = 0x74AD34u;
            goto label_74ad34;
        }
    }
    ctx->pc = 0x74AD08u;
    // 0x74ad08: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x74ad08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ad0c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74ad0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74ad10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74ad10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ad14: 0x24a5bde0  addiu       $a1, $a1, -0x4220
    ctx->pc = 0x74ad14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950368));
    // 0x74ad18: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x74ad18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ad1c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x74ad1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74ad20: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x74ad20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x74ad24: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74AD24u;
    SET_GPR_U32(ctx, 31, 0x74AD2Cu);
    ctx->pc = 0x74AD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AD24u;
    // 0x74ad28: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74AD24u, 0x74AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AD2Cu;
label_74ad2c:
    // 0x74ad2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x74AD2Cu;
    {
        const bool branch_taken_0x74ad2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x74ad2c) {
            ctx->pc = 0x74AD50u;
            goto label_74ad50;
        }
    }
    ctx->pc = 0x74AD34u;
label_74ad34:
    // 0x74ad34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74ad34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ad38: 0x24a5bb30  addiu       $a1, $a1, -0x44D0
    ctx->pc = 0x74ad38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949680));
    // 0x74ad3c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x74ad3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ad40: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x74ad40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ad44: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x74ad44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74ad48: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74AD48u;
    SET_GPR_U32(ctx, 31, 0x74AD50u);
    ctx->pc = 0x74AD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AD48u;
    // 0x74ad4c: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74AD48u, 0x74AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AD50u;
label_74ad50:
    // 0x74ad50: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x74AD50u;
    SET_GPR_U32(ctx, 31, 0x74AD58u);
    ctx->pc = 0x74AD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AD50u;
    // 0x74ad54: 0x24040081  addiu       $a0, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x74AD50u, 0x74AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AD58u;
label_74ad58:
    // 0x74ad58: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x74AD58u;
    {
        const bool branch_taken_0x74ad58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AD58u;
        // 0x74ad5c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ad58) {
            ctx->pc = 0x74ADE0u;
            goto label_74ade0;
        }
    }
    ctx->pc = 0x74AD60u;
    // 0x74ad60: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x74AD60u;
    {
        const bool branch_taken_0x74ad60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AD60u;
        // 0x74ad64: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ad60) {
            ctx->pc = 0x74AE60u;
            goto label_74ae60;
        }
    }
    ctx->pc = 0x74AD68u;
label_74ad68:
    // 0x74ad68: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74ad68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74ad6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74ad70: 0x2447a600  addiu       $a3, $v0, -0x5A00
    ctx->pc = 0x74ad70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74ad74: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x74ad74u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90A600u));
    // 0x74ad78: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x74ad78u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90A601u));
    // 0x74ad7c: 0xa2640000  sb          $a0, 0x0($s3)
    ctx->pc = 0x74ad7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x74ad80: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x74ad80u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x74ad84: 0x16e3000b  bne         $s7, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x74AD84u;
    {
        const bool branch_taken_0x74ad84 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        ctx->pc = 0x74AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AD84u;
        // 0x74ad88: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ad84) {
            ctx->pc = 0x74ADB4u;
            goto label_74adb4;
        }
    }
    ctx->pc = 0x74AD8Cu;
    // 0x74ad8c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74ad8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74ad90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74ad90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ad94: 0x24a5bea8  addiu       $a1, $a1, -0x4158
    ctx->pc = 0x74ad94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950568));
    // 0x74ad98: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x74ad98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ad9c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x74ad9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ada0: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x74ada0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x74ada4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74ADA4u;
    SET_GPR_U32(ctx, 31, 0x74ADACu);
    ctx->pc = 0x74ADA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ADA4u;
    // 0x74ada8: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74ADA4u, 0x74ADACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ADACu;
label_74adac:
    // 0x74adac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x74ADACu;
    {
        const bool branch_taken_0x74adac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x74adac) {
            ctx->pc = 0x74ADD0u;
            goto label_74add0;
        }
    }
    ctx->pc = 0x74ADB4u;
label_74adb4:
    // 0x74adb4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74adb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74adb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74adb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74adbc: 0x24a5bf18  addiu       $a1, $a1, -0x40E8
    ctx->pc = 0x74adbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950680));
    // 0x74adc0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x74adc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74adc4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x74adc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74adc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74ADC8u;
    SET_GPR_U32(ctx, 31, 0x74ADD0u);
    ctx->pc = 0x74ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ADC8u;
    // 0x74adcc: 0x27a90050  addiu       $t1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74ADC8u, 0x74ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ADD0u;
label_74add0:
    // 0x74add0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x74ADD0u;
    SET_GPR_U32(ctx, 31, 0x74ADD8u);
    ctx->pc = 0x74ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ADD0u;
    // 0x74add4: 0x24040081  addiu       $a0, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x74ADD0u, 0x74ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ADD8u;
label_74add8:
    // 0x74add8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x74ADD8u;
    {
        const bool branch_taken_0x74add8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74ADD8u;
        // 0x74addc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74add8) {
            ctx->pc = 0x74AE5Cu;
            goto label_74ae5c;
        }
    }
    ctx->pc = 0x74ADE0u;
label_74ade0:
    // 0x74ade0: 0x244bbe48  addiu       $t3, $v0, -0x41B8
    ctx->pc = 0x74ade0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950472));
    // 0x74ade4: 0x69680007  ldl         $t0, 0x7($t3)
    ctx->pc = 0x74ade4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74ade8: 0x6d680000  ldr         $t0, 0x0($t3)
    ctx->pc = 0x74ade8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74adec: 0x6969000f  ldl         $t1, 0xF($t3)
    ctx->pc = 0x74adecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74adf0: 0x6d690008  ldr         $t1, 0x8($t3)
    ctx->pc = 0x74adf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74adf4: 0x696a0017  ldl         $t2, 0x17($t3)
    ctx->pc = 0x74adf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74adf8: 0x6d6a0010  ldr         $t2, 0x10($t3)
    ctx->pc = 0x74adf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74adfc: 0xb2880007  sdl         $t0, 0x7($s4)
    ctx->pc = 0x74adfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae00: 0xb6880000  sdr         $t0, 0x0($s4)
    ctx->pc = 0x74ae00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae04: 0xb289000f  sdl         $t1, 0xF($s4)
    ctx->pc = 0x74ae04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae08: 0xb6890008  sdr         $t1, 0x8($s4)
    ctx->pc = 0x74ae08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae0c: 0xb28a0017  sdl         $t2, 0x17($s4)
    ctx->pc = 0x74ae0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae10: 0xb68a0010  sdr         $t2, 0x10($s4)
    ctx->pc = 0x74ae10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae14: 0x6968001f  ldl         $t0, 0x1F($t3)
    ctx->pc = 0x74ae14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74ae18: 0x6d680018  ldr         $t0, 0x18($t3)
    ctx->pc = 0x74ae18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74ae1c: 0x69690027  ldl         $t1, 0x27($t3)
    ctx->pc = 0x74ae1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74ae20: 0x6d690020  ldr         $t1, 0x20($t3)
    ctx->pc = 0x74ae20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74ae24: 0x696a002f  ldl         $t2, 0x2F($t3)
    ctx->pc = 0x74ae24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74ae28: 0x6d6a0028  ldr         $t2, 0x28($t3)
    ctx->pc = 0x74ae28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74ae2c: 0xb288001f  sdl         $t0, 0x1F($s4)
    ctx->pc = 0x74ae2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae30: 0xb6880018  sdr         $t0, 0x18($s4)
    ctx->pc = 0x74ae30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae34: 0xb2890027  sdl         $t1, 0x27($s4)
    ctx->pc = 0x74ae34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae38: 0xb6890020  sdr         $t1, 0x20($s4)
    ctx->pc = 0x74ae38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae3c: 0xb28a002f  sdl         $t2, 0x2F($s4)
    ctx->pc = 0x74ae3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae40: 0xb68a0028  sdr         $t2, 0x28($s4)
    ctx->pc = 0x74ae40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae44: 0x69680037  ldl         $t0, 0x37($t3)
    ctx->pc = 0x74ae44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74ae48: 0x6d680030  ldr         $t0, 0x30($t3)
    ctx->pc = 0x74ae48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74ae4c: 0xb2880037  sdl         $t0, 0x37($s4)
    ctx->pc = 0x74ae4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae50: 0xb6880030  sdr         $t0, 0x30($s4)
    ctx->pc = 0x74ae50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae54: 0x10000416  b           . + 4 + (0x416 << 2)
    ctx->pc = 0x74AE54u;
    {
        const bool branch_taken_0x74ae54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AE54u;
        // 0x74ae58: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ae54) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74AE5Cu;
label_74ae5c:
    // 0x74ae5c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74ae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_74ae60:
    // 0x74ae60: 0x2443be80  addiu       $v1, $v0, -0x4180
    ctx->pc = 0x74ae60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950528));
    // 0x74ae64: 0x686c0007  ldl         $t4, 0x7($v1)
    ctx->pc = 0x74ae64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74ae68: 0x6c6c0000  ldr         $t4, 0x0($v1)
    ctx->pc = 0x74ae68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74ae6c: 0x686d000f  ldl         $t5, 0xF($v1)
    ctx->pc = 0x74ae6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74ae70: 0x6c6d0008  ldr         $t5, 0x8($v1)
    ctx->pc = 0x74ae70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74ae74: 0x686e0017  ldl         $t6, 0x17($v1)
    ctx->pc = 0x74ae74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74ae78: 0x6c6e0010  ldr         $t6, 0x10($v1)
    ctx->pc = 0x74ae78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74ae7c: 0xb28c0007  sdl         $t4, 0x7($s4)
    ctx->pc = 0x74ae7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae80: 0xb68c0000  sdr         $t4, 0x0($s4)
    ctx->pc = 0x74ae80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae84: 0xb28d000f  sdl         $t5, 0xF($s4)
    ctx->pc = 0x74ae84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae88: 0xb68d0008  sdr         $t5, 0x8($s4)
    ctx->pc = 0x74ae88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae8c: 0xb28e0017  sdl         $t6, 0x17($s4)
    ctx->pc = 0x74ae8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae90: 0xb68e0010  sdr         $t6, 0x10($s4)
    ctx->pc = 0x74ae90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ae94: 0x686c001f  ldl         $t4, 0x1F($v1)
    ctx->pc = 0x74ae94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74ae98: 0x6c6c0018  ldr         $t4, 0x18($v1)
    ctx->pc = 0x74ae98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74ae9c: 0x886d0023  lwl         $t5, 0x23($v1)
    ctx->pc = 0x74ae9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 13) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 13, (int32_t)merged); }
    // 0x74aea0: 0x986d0020  lwr         $t5, 0x20($v1)
    ctx->pc = 0x74aea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 13) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 13) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 13, merged64); }
    // 0x74aea4: 0x806e0024  lb          $t6, 0x24($v1)
    ctx->pc = 0x74aea4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x74aea8: 0xb28c001f  sdl         $t4, 0x1F($s4)
    ctx->pc = 0x74aea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aeac: 0xb68c0018  sdr         $t4, 0x18($s4)
    ctx->pc = 0x74aeacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aeb0: 0xaa8d0023  swl         $t5, 0x23($s4)
    ctx->pc = 0x74aeb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74aeb4: 0xba8d0020  swr         $t5, 0x20($s4)
    ctx->pc = 0x74aeb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74aeb8: 0xa28e0024  sb          $t6, 0x24($s4)
    ctx->pc = 0x74aeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 36), (uint8_t)GPR_U32(ctx, 14));
    // 0x74aebc: 0x806c0025  lb          $t4, 0x25($v1)
    ctx->pc = 0x74aebcu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x74aec0: 0x806d0026  lb          $t5, 0x26($v1)
    ctx->pc = 0x74aec0u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x74aec4: 0xa28c0025  sb          $t4, 0x25($s4)
    ctx->pc = 0x74aec4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 37), (uint8_t)GPR_U32(ctx, 12));
    // 0x74aec8: 0xa28d0026  sb          $t5, 0x26($s4)
    ctx->pc = 0x74aec8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 38), (uint8_t)GPR_U32(ctx, 13));
    // 0x74aecc: 0x100003f8  b           . + 4 + (0x3F8 << 2)
    ctx->pc = 0x74AECCu;
    {
        const bool branch_taken_0x74aecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AECCu;
        // 0x74aed0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74aecc) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74AED4u;
label_74aed4:
    // 0x74aed4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74aed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aed8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74aedc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74aedcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74aee0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74aee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aee4: 0x24a5bf60  addiu       $a1, $a1, -0x40A0
    ctx->pc = 0x74aee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950752));
    // 0x74aee8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x74aee8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74aeec: 0x244ca600  addiu       $t4, $v0, -0x5A00
    ctx->pc = 0x74aeecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74aef0: 0x81890000  lb          $t1, 0x0($t4)
    ctx->pc = 0x74aef0u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A600u));
    // 0x74aef4: 0x818a0001  lb          $t2, 0x1($t4)
    ctx->pc = 0x74aef4u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90A601u));
    // 0x74aef8: 0xa2690000  sb          $t1, 0x0($s3)
    ctx->pc = 0x74aef8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x74aefc: 0xa26a0001  sb          $t2, 0x1($s3)
    ctx->pc = 0x74aefcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x74af00: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74AF00u;
    SET_GPR_U32(ctx, 31, 0x74AF08u);
    ctx->pc = 0x74AF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AF00u;
    // 0x74af04: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74AF00u, 0x74AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AF08u;
label_74af08:
    // 0x74af08: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74af08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_74af0c:
    // 0x74af0c: 0x2464bb10  addiu       $a0, $v1, -0x44F0
    ctx->pc = 0x74af0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949648));
    // 0x74af10: 0x688d0007  ldl         $t5, 0x7($a0)
    ctx->pc = 0x74af10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74af14: 0x6c8d0000  ldr         $t5, 0x0($a0)
    ctx->pc = 0x74af14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74af18: 0x688e000f  ldl         $t6, 0xF($a0)
    ctx->pc = 0x74af18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74af1c: 0x6c8e0008  ldr         $t6, 0x8($a0)
    ctx->pc = 0x74af1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74af20: 0x68820017  ldl         $v0, 0x17($a0)
    ctx->pc = 0x74af20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x74af24: 0x6c820010  ldr         $v0, 0x10($a0)
    ctx->pc = 0x74af24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x74af28: 0xb28d0007  sdl         $t5, 0x7($s4)
    ctx->pc = 0x74af28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74af2c: 0xb68d0000  sdr         $t5, 0x0($s4)
    ctx->pc = 0x74af2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74af30: 0xb28e000f  sdl         $t6, 0xF($s4)
    ctx->pc = 0x74af30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74af34: 0xb68e0008  sdr         $t6, 0x8($s4)
    ctx->pc = 0x74af34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74af38: 0xb2820017  sdl         $v0, 0x17($s4)
    ctx->pc = 0x74af38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74af3c: 0xb6820010  sdr         $v0, 0x10($s4)
    ctx->pc = 0x74af3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74af40: 0x688d001f  ldl         $t5, 0x1F($a0)
    ctx->pc = 0x74af40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74af44: 0x6c8d0018  ldr         $t5, 0x18($a0)
    ctx->pc = 0x74af44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74af48: 0xb28d001f  sdl         $t5, 0x1F($s4)
    ctx->pc = 0x74af48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74af4c: 0xb68d0018  sdr         $t5, 0x18($s4)
    ctx->pc = 0x74af4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74af50: 0x100003d7  b           . + 4 + (0x3D7 << 2)
    ctx->pc = 0x74AF50u;
    {
        const bool branch_taken_0x74af50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AF50u;
        // 0x74af54: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74af50) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74AF58u;
label_74af58:
    // 0x74af58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74af58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74af5c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74af5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74af60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74af60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74af64: 0x24a5bfb8  addiu       $a1, $a1, -0x4048
    ctx->pc = 0x74af64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950840));
    // 0x74af68: 0x244aa600  addiu       $t2, $v0, -0x5A00
    ctx->pc = 0x74af68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74af6c: 0x81470000  lb          $a3, 0x0($t2)
    ctx->pc = 0x74af6cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90A600u));
    // 0x74af70: 0x81480001  lb          $t0, 0x1($t2)
    ctx->pc = 0x74af70u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90A601u));
    // 0x74af74: 0xa2670000  sb          $a3, 0x0($s3)
    ctx->pc = 0x74af74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x74af78: 0xa2680001  sb          $t0, 0x1($s3)
    ctx->pc = 0x74af78u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x74af7c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74AF7Cu;
    SET_GPR_U32(ctx, 31, 0x74AF84u);
    ctx->pc = 0x74AF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AF7Cu;
    // 0x74af80: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74AF7Cu, 0x74AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AF84u;
label_74af84:
    // 0x74af84: 0x10000366  b           . + 4 + (0x366 << 2)
    ctx->pc = 0x74AF84u;
    {
        const bool branch_taken_0x74af84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AF84u;
        // 0x74af88: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74af84) {
            ctx->pc = 0x74BD20u;
            goto label_74bd20;
        }
    }
    ctx->pc = 0x74AF8Cu;
label_74af8c:
    // 0x74af8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74af90: 0x2447a600  addiu       $a3, $v0, -0x5A00
    ctx->pc = 0x74af90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74af94: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x74af94u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74af98: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x74af98u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90A601u));
    // 0x74af9c: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74af9cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74afa0: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x74afa0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x74afa4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x74AFA4u;
    SET_GPR_U32(ctx, 31, 0x74AFACu);
    ctx->pc = 0x74AFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AFA4u;
    // 0x74afa8: 0x24040081  addiu       $a0, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x74AFA4u, 0x74AFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AFACu;
label_74afac:
    // 0x74afac: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x74AFACu;
    {
        const bool branch_taken_0x74afac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74AFACu;
        // 0x74afb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74afac) {
            ctx->pc = 0x74B050u;
            goto label_74b050;
        }
    }
    ctx->pc = 0x74AFB4u;
    // 0x74afb4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74afb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74afb8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x74afb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74afbc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x74afbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74afc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74afc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74afc4: 0x24a5bfd0  addiu       $a1, $a1, -0x4030
    ctx->pc = 0x74afc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950864));
    // 0x74afc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74AFC8u;
    SET_GPR_U32(ctx, 31, 0x74AFD0u);
    ctx->pc = 0x74AFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74AFC8u;
    // 0x74afcc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74AFC8u, 0x74AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74AFD0u;
label_74afd0:
    // 0x74afd0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74afd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74afd4: 0x246bbe48  addiu       $t3, $v1, -0x41B8
    ctx->pc = 0x74afd4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950472));
    // 0x74afd8: 0x69680007  ldl         $t0, 0x7($t3)
    ctx->pc = 0x74afd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74afdc: 0x6d680000  ldr         $t0, 0x0($t3)
    ctx->pc = 0x74afdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74afe0: 0x6969000f  ldl         $t1, 0xF($t3)
    ctx->pc = 0x74afe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74afe4: 0x6d690008  ldr         $t1, 0x8($t3)
    ctx->pc = 0x74afe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74afe8: 0x696a0017  ldl         $t2, 0x17($t3)
    ctx->pc = 0x74afe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74afec: 0x6d6a0010  ldr         $t2, 0x10($t3)
    ctx->pc = 0x74afecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74aff0: 0xb2880007  sdl         $t0, 0x7($s4)
    ctx->pc = 0x74aff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aff4: 0xb6880000  sdr         $t0, 0x0($s4)
    ctx->pc = 0x74aff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74aff8: 0xb289000f  sdl         $t1, 0xF($s4)
    ctx->pc = 0x74aff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74affc: 0xb6890008  sdr         $t1, 0x8($s4)
    ctx->pc = 0x74affcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b000: 0xb28a0017  sdl         $t2, 0x17($s4)
    ctx->pc = 0x74b000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b004: 0xb68a0010  sdr         $t2, 0x10($s4)
    ctx->pc = 0x74b004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b008: 0x6968001f  ldl         $t0, 0x1F($t3)
    ctx->pc = 0x74b008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74b00c: 0x6d680018  ldr         $t0, 0x18($t3)
    ctx->pc = 0x74b00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74b010: 0x69690027  ldl         $t1, 0x27($t3)
    ctx->pc = 0x74b010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74b014: 0x6d690020  ldr         $t1, 0x20($t3)
    ctx->pc = 0x74b014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74b018: 0x696a002f  ldl         $t2, 0x2F($t3)
    ctx->pc = 0x74b018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74b01c: 0x6d6a0028  ldr         $t2, 0x28($t3)
    ctx->pc = 0x74b01cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74b020: 0xb288001f  sdl         $t0, 0x1F($s4)
    ctx->pc = 0x74b020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b024: 0xb6880018  sdr         $t0, 0x18($s4)
    ctx->pc = 0x74b024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b028: 0xb2890027  sdl         $t1, 0x27($s4)
    ctx->pc = 0x74b028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b02c: 0xb6890020  sdr         $t1, 0x20($s4)
    ctx->pc = 0x74b02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b030: 0xb28a002f  sdl         $t2, 0x2F($s4)
    ctx->pc = 0x74b030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b034: 0xb68a0028  sdr         $t2, 0x28($s4)
    ctx->pc = 0x74b034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b038: 0x69680037  ldl         $t0, 0x37($t3)
    ctx->pc = 0x74b038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74b03c: 0x6d680030  ldr         $t0, 0x30($t3)
    ctx->pc = 0x74b03cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74b040: 0xb2880037  sdl         $t0, 0x37($s4)
    ctx->pc = 0x74b040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b044: 0xb6880030  sdr         $t0, 0x30($s4)
    ctx->pc = 0x74b044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b048: 0x10000399  b           . + 4 + (0x399 << 2)
    ctx->pc = 0x74B048u;
    {
        const bool branch_taken_0x74b048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B048u;
        // 0x74b04c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b048) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B050u;
label_74b050:
    // 0x74b050: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b054: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b058: 0x24a5c030  addiu       $a1, $a1, -0x3FD0
    ctx->pc = 0x74b058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950960));
    // 0x74b05c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x74b05cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b060: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x74b060u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b064: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B064u;
    SET_GPR_U32(ctx, 31, 0x74B06Cu);
    ctx->pc = 0x74B068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B064u;
    // 0x74b068: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B064u, 0x74B06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B06Cu;
label_74b06c:
    // 0x74b06c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b06cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b070: 0x2462be80  addiu       $v0, $v1, -0x4180
    ctx->pc = 0x74b070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950528));
    // 0x74b074: 0x684c0007  ldl         $t4, 0x7($v0)
    ctx->pc = 0x74b074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74b078: 0x6c4c0000  ldr         $t4, 0x0($v0)
    ctx->pc = 0x74b078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74b07c: 0x684d000f  ldl         $t5, 0xF($v0)
    ctx->pc = 0x74b07cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74b080: 0x6c4d0008  ldr         $t5, 0x8($v0)
    ctx->pc = 0x74b080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74b084: 0x684e0017  ldl         $t6, 0x17($v0)
    ctx->pc = 0x74b084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74b088: 0x6c4e0010  ldr         $t6, 0x10($v0)
    ctx->pc = 0x74b088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74b08c: 0xb28c0007  sdl         $t4, 0x7($s4)
    ctx->pc = 0x74b08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b090: 0xb68c0000  sdr         $t4, 0x0($s4)
    ctx->pc = 0x74b090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b094: 0xb28d000f  sdl         $t5, 0xF($s4)
    ctx->pc = 0x74b094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b098: 0xb68d0008  sdr         $t5, 0x8($s4)
    ctx->pc = 0x74b098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b09c: 0xb28e0017  sdl         $t6, 0x17($s4)
    ctx->pc = 0x74b09cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b0a0: 0xb68e0010  sdr         $t6, 0x10($s4)
    ctx->pc = 0x74b0a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b0a4: 0x684c001f  ldl         $t4, 0x1F($v0)
    ctx->pc = 0x74b0a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74b0a8: 0x6c4c0018  ldr         $t4, 0x18($v0)
    ctx->pc = 0x74b0a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74b0ac: 0x884d0023  lwl         $t5, 0x23($v0)
    ctx->pc = 0x74b0acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 13) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 13, (int32_t)merged); }
    // 0x74b0b0: 0x984d0020  lwr         $t5, 0x20($v0)
    ctx->pc = 0x74b0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 13) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 13) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 13, merged64); }
    // 0x74b0b4: 0x804e0024  lb          $t6, 0x24($v0)
    ctx->pc = 0x74b0b4u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x8FBEA4u));
    // 0x74b0b8: 0xb28c001f  sdl         $t4, 0x1F($s4)
    ctx->pc = 0x74b0b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b0bc: 0xb68c0018  sdr         $t4, 0x18($s4)
    ctx->pc = 0x74b0bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b0c0: 0xaa8d0023  swl         $t5, 0x23($s4)
    ctx->pc = 0x74b0c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b0c4: 0xba8d0020  swr         $t5, 0x20($s4)
    ctx->pc = 0x74b0c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b0c8: 0xa28e0024  sb          $t6, 0x24($s4)
    ctx->pc = 0x74b0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 36), (uint8_t)GPR_U32(ctx, 14));
    // 0x74b0cc: 0x804c0025  lb          $t4, 0x25($v0)
    ctx->pc = 0x74b0ccu;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x8FBEA5u));
    // 0x74b0d0: 0x804d0026  lb          $t5, 0x26($v0)
    ctx->pc = 0x74b0d0u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x8FBEA6u));
    // 0x74b0d4: 0xa28c0025  sb          $t4, 0x25($s4)
    ctx->pc = 0x74b0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 37), (uint8_t)GPR_U32(ctx, 12));
    // 0x74b0d8: 0xa28d0026  sb          $t5, 0x26($s4)
    ctx->pc = 0x74b0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 38), (uint8_t)GPR_U32(ctx, 13));
    // 0x74b0dc: 0x10000374  b           . + 4 + (0x374 << 2)
    ctx->pc = 0x74B0DCu;
    {
        const bool branch_taken_0x74b0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B0DCu;
        // 0x74b0e0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b0dc) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B0E4u;
label_74b0e4:
    // 0x74b0e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b0e8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b0ec: 0x2449a600  addiu       $t1, $v0, -0x5A00
    ctx->pc = 0x74b0ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b0f0: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x74b0f0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b0f4: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x74b0f4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b0f8: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74b0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74b0fc: 0xa2670001  sb          $a3, 0x1($s3)
    ctx->pc = 0x74b0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x74b100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b104: 0x24a5c090  addiu       $a1, $a1, -0x3F70
    ctx->pc = 0x74b104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951056));
    // 0x74b108: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B108u;
    SET_GPR_U32(ctx, 31, 0x74B110u);
    ctx->pc = 0x74B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B108u;
    // 0x74b10c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B108u, 0x74B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B110u;
label_74b110:
    // 0x74b110: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x74B110u;
    {
        const bool branch_taken_0x74b110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B110u;
        // 0x74b114: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b110) {
            ctx->pc = 0x74B14Cu;
            goto label_74b14c;
        }
    }
    ctx->pc = 0x74B118u;
label_74b118:
    // 0x74b118: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b11c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b120: 0x2449a600  addiu       $t1, $v0, -0x5A00
    ctx->pc = 0x74b120u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b124: 0x812e0000  lb          $t6, 0x0($t1)
    ctx->pc = 0x74b124u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b128: 0x81230001  lb          $v1, 0x1($t1)
    ctx->pc = 0x74b128u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b12c: 0xa26e0000  sb          $t6, 0x0($s3)
    ctx->pc = 0x74b12cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x74b130: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x74b130u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x74b134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b138: 0x24a5c0d0  addiu       $a1, $a1, -0x3F30
    ctx->pc = 0x74b138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951120));
    // 0x74b13c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x74b13cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74b140: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B140u;
    SET_GPR_U32(ctx, 31, 0x74B148u);
    ctx->pc = 0x74B144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B140u;
    // 0x74b144: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B140u, 0x74B148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B148u;
label_74b148:
    // 0x74b148: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74b148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74b14c:
    // 0x74b14c: 0x246da618  addiu       $t5, $v1, -0x59E8
    ctx->pc = 0x74b14cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944280));
    // 0x74b150: 0x89aa0003  lwl         $t2, 0x3($t5)
    ctx->pc = 0x74b150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x74b154: 0x99aa0000  lwr         $t2, 0x0($t5)
    ctx->pc = 0x74b154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x74b158: 0x81ab0004  lb          $t3, 0x4($t5)
    ctx->pc = 0x74b158u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x74b15c: 0xaa8a0003  swl         $t2, 0x3($s4)
    ctx->pc = 0x74b15cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b160: 0xba8a0000  swr         $t2, 0x0($s4)
    ctx->pc = 0x74b160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b164: 0xa28b0004  sb          $t3, 0x4($s4)
    ctx->pc = 0x74b164u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b168: 0x10000351  b           . + 4 + (0x351 << 2)
    ctx->pc = 0x74B168u;
    {
        const bool branch_taken_0x74b168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B168u;
        // 0x74b16c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b168) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B170u;
label_74b170:
    // 0x74b170: 0xc1c13a2  jal         func_704E88
    ctx->pc = 0x74B170u;
    SET_GPR_U32(ctx, 31, 0x74B178u);
    ctx->pc = 0x74B174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B170u;
    // 0x74b174: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704E88u, 0x74B170u, 0x74B178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B178u;
label_74b178:
    // 0x74b178: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74b178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74b17c: 0x2465a600  addiu       $a1, $v1, -0x5A00
    ctx->pc = 0x74b17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944256));
    // 0x74b180: 0x80ae0000  lb          $t6, 0x0($a1)
    ctx->pc = 0x74b180u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b184: 0x80a20001  lb          $v0, 0x1($a1)
    ctx->pc = 0x74b184u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b188: 0xa26e0000  sb          $t6, 0x0($s3)
    ctx->pc = 0x74b188u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x74b18c: 0xa2620001  sb          $v0, 0x1($s3)
    ctx->pc = 0x74b18cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x74b190: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b194: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x74b194u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x74b198: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74B198u;
    {
        const bool branch_taken_0x74b198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B198u;
        // 0x74b19c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b198) {
            ctx->pc = 0x74B1B0u;
            goto label_74b1b0;
        }
    }
    ctx->pc = 0x74B1A0u;
    // 0x74b1a0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x74B1A0u;
    SET_GPR_U32(ctx, 31, 0x74B1A8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x74B1A0u, 0x74B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B1A8u;
label_74b1a8:
    // 0x74b1a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x74B1A8u;
    {
        const bool branch_taken_0x74b1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B1A8u;
        // 0x74b1ac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b1a8) {
            ctx->pc = 0x74B1B4u;
            goto label_74b1b4;
        }
    }
    ctx->pc = 0x74B1B0u;
label_74b1b0:
    // 0x74b1b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x74b1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_74b1b4:
    // 0x74b1b4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x74B1B4u;
    {
        const bool branch_taken_0x74b1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B1B4u;
        // 0x74b1b8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b1b4) {
            ctx->pc = 0x74B1E8u;
            goto label_74b1e8;
        }
    }
    ctx->pc = 0x74B1BCu;
    // 0x74b1bc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74B1BCu;
    SET_GPR_U32(ctx, 31, 0x74B1C4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74B1BCu, 0x74B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B1C4u;
label_74b1c4:
    // 0x74b1c4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x74b1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x74b1c8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x74B1C8u;
    {
        const bool branch_taken_0x74b1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x74B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B1C8u;
        // 0x74b1cc: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b1c8) {
            ctx->pc = 0x74B1E8u;
            goto label_74b1e8;
        }
    }
    ctx->pc = 0x74B1D0u;
    // 0x74b1d0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b1d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b1d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B1D8u;
    SET_GPR_U32(ctx, 31, 0x74B1E0u);
    ctx->pc = 0x74B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B1D8u;
    // 0x74b1dc: 0x24a5c120  addiu       $a1, $a1, -0x3EE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B1D8u, 0x74B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B1E0u;
label_74b1e0:
    // 0x74b1e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x74B1E0u;
    {
        const bool branch_taken_0x74b1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B1E0u;
        // 0x74b1e4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b1e0) {
            ctx->pc = 0x74B1F8u;
            goto label_74b1f8;
        }
    }
    ctx->pc = 0x74B1E8u;
label_74b1e8:
    // 0x74b1e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b1ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B1ECu;
    SET_GPR_U32(ctx, 31, 0x74B1F4u);
    ctx->pc = 0x74B1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B1ECu;
    // 0x74b1f0: 0x24a5c180  addiu       $a1, $a1, -0x3E80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B1ECu, 0x74B1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B1F4u;
label_74b1f4:
    // 0x74b1f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_74b1f8:
    // 0x74b1f8: 0x2449a608  addiu       $t1, $v0, -0x59F8
    ctx->pc = 0x74b1f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944264));
    // 0x74b1fc: 0x89260003  lwl         $a2, 0x3($t1)
    ctx->pc = 0x74b1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x74b200: 0x99260000  lwr         $a2, 0x0($t1)
    ctx->pc = 0x74b200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x74b204: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x74b204u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x74b208: 0xaa860003  swl         $a2, 0x3($s4)
    ctx->pc = 0x74b208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b20c: 0xba860000  swr         $a2, 0x0($s4)
    ctx->pc = 0x74b20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b210: 0xa2870004  sb          $a3, 0x4($s4)
    ctx->pc = 0x74b210u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x74b214: 0x10000326  b           . + 4 + (0x326 << 2)
    ctx->pc = 0x74B214u;
    {
        const bool branch_taken_0x74b214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B214u;
        // 0x74b218: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b214) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B21Cu;
label_74b21c:
    // 0x74b21c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b220: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b224: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b228: 0x24a5c1e0  addiu       $a1, $a1, -0x3E20
    ctx->pc = 0x74b228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951392));
    // 0x74b22c: 0x244da600  addiu       $t5, $v0, -0x5A00
    ctx->pc = 0x74b22cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b230: 0x81aa0000  lb          $t2, 0x0($t5)
    ctx->pc = 0x74b230u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b234: 0x81ab0001  lb          $t3, 0x1($t5)
    ctx->pc = 0x74b234u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b238: 0xa26a0000  sb          $t2, 0x0($s3)
    ctx->pc = 0x74b238u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x74b23c: 0xa26b0001  sb          $t3, 0x1($s3)
    ctx->pc = 0x74b23cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b240: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B240u;
    SET_GPR_U32(ctx, 31, 0x74B248u);
    ctx->pc = 0x74B244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B240u;
    // 0x74b244: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B240u, 0x74B248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B248u;
label_74b248:
    // 0x74b248: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b24c: 0x2465b9f8  addiu       $a1, $v1, -0x4608
    ctx->pc = 0x74b24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949368));
    // 0x74b250: 0x68ae0007  ldl         $t6, 0x7($a1)
    ctx->pc = 0x74b250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74b254: 0x6cae0000  ldr         $t6, 0x0($a1)
    ctx->pc = 0x74b254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74b258: 0x80a20008  lb          $v0, 0x8($a1)
    ctx->pc = 0x74b258u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8FBA00u));
    // 0x74b25c: 0xb28e0007  sdl         $t6, 0x7($s4)
    ctx->pc = 0x74b25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b260: 0xb68e0000  sdr         $t6, 0x0($s4)
    ctx->pc = 0x74b260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b264: 0xa2820008  sb          $v0, 0x8($s4)
    ctx->pc = 0x74b264u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x74b268: 0x10000311  b           . + 4 + (0x311 << 2)
    ctx->pc = 0x74B268u;
    {
        const bool branch_taken_0x74b268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B268u;
        // 0x74b26c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b268) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B270u;
label_74b270:
    // 0x74b270: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b274: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b278: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b27c: 0x24a5c208  addiu       $a1, $a1, -0x3DF8
    ctx->pc = 0x74b27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951432));
    // 0x74b280: 0x244aa600  addiu       $t2, $v0, -0x5A00
    ctx->pc = 0x74b280u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b284: 0x81470000  lb          $a3, 0x0($t2)
    ctx->pc = 0x74b284u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b288: 0x81480001  lb          $t0, 0x1($t2)
    ctx->pc = 0x74b288u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b28c: 0xa2670000  sb          $a3, 0x0($s3)
    ctx->pc = 0x74b28cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x74b290: 0xa2680001  sb          $t0, 0x1($s3)
    ctx->pc = 0x74b290u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x74b294: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B294u;
    SET_GPR_U32(ctx, 31, 0x74B29Cu);
    ctx->pc = 0x74B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B294u;
    // 0x74b298: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B294u, 0x74B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B29Cu;
label_74b29c:
    // 0x74b29c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b29cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_74b2a0:
    // 0x74b2a0: 0x246eb9f8  addiu       $t6, $v1, -0x4608
    ctx->pc = 0x74b2a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949368));
    // 0x74b2a4: 0x69cb0007  ldl         $t3, 0x7($t6)
    ctx->pc = 0x74b2a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x74b2a8: 0x6dcb0000  ldr         $t3, 0x0($t6)
    ctx->pc = 0x74b2a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x74b2ac: 0x81cc0008  lb          $t4, 0x8($t6)
    ctx->pc = 0x74b2acu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x74b2b0: 0xb28b0007  sdl         $t3, 0x7($s4)
    ctx->pc = 0x74b2b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b2b4: 0xb68b0000  sdr         $t3, 0x0($s4)
    ctx->pc = 0x74b2b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b2b8: 0xa28c0008  sb          $t4, 0x8($s4)
    ctx->pc = 0x74b2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 12));
    // 0x74b2bc: 0x100002fc  b           . + 4 + (0x2FC << 2)
    ctx->pc = 0x74B2BCu;
    {
        const bool branch_taken_0x74b2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B2BCu;
        // 0x74b2c0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b2bc) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B2C4u;
label_74b2c4:
    // 0x74b2c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b2c8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b2cc: 0x244ba600  addiu       $t3, $v0, -0x5A00
    ctx->pc = 0x74b2ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b2d0: 0x81630000  lb          $v1, 0x0($t3)
    ctx->pc = 0x74b2d0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b2d4: 0x81690001  lb          $t1, 0x1($t3)
    ctx->pc = 0x74b2d4u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b2d8: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74b2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74b2dc: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x74b2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x74b2e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b2e4: 0x24a5c290  addiu       $a1, $a1, -0x3D70
    ctx->pc = 0x74b2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951568));
    // 0x74b2e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74b2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b2ec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74b2ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b2f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B2F0u;
    SET_GPR_U32(ctx, 31, 0x74B2F8u);
    ctx->pc = 0x74B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B2F0u;
    // 0x74b2f4: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B2F0u, 0x74B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B2F8u;
label_74b2f8:
    // 0x74b2f8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b2fc: 0x2462c2d0  addiu       $v0, $v1, -0x3D30
    ctx->pc = 0x74b2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951632));
    // 0x74b300: 0x684c0007  ldl         $t4, 0x7($v0)
    ctx->pc = 0x74b300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74b304: 0x6c4c0000  ldr         $t4, 0x0($v0)
    ctx->pc = 0x74b304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74b308: 0x684d000f  ldl         $t5, 0xF($v0)
    ctx->pc = 0x74b308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74b30c: 0x6c4d0008  ldr         $t5, 0x8($v0)
    ctx->pc = 0x74b30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74b310: 0xb28c0007  sdl         $t4, 0x7($s4)
    ctx->pc = 0x74b310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b314: 0xb68c0000  sdr         $t4, 0x0($s4)
    ctx->pc = 0x74b314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b318: 0xb28d000f  sdl         $t5, 0xF($s4)
    ctx->pc = 0x74b318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b31c: 0xb68d0008  sdr         $t5, 0x8($s4)
    ctx->pc = 0x74b31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b320: 0x100002e3  b           . + 4 + (0x2E3 << 2)
    ctx->pc = 0x74B320u;
    {
        const bool branch_taken_0x74b320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B320u;
        // 0x74b324: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b320) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B328u;
label_74b328:
    // 0x74b328: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74b328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b32c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b330: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b334: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b338: 0x24a5c2e0  addiu       $a1, $a1, -0x3D20
    ctx->pc = 0x74b338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951648));
    // 0x74b33c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x74b33cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b340: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x74b340u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b344: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x74b344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x74b348: 0x244da600  addiu       $t5, $v0, -0x5A00
    ctx->pc = 0x74b348u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b34c: 0x81a30000  lb          $v1, 0x0($t5)
    ctx->pc = 0x74b34cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b350: 0x81ab0001  lb          $t3, 0x1($t5)
    ctx->pc = 0x74b350u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b354: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74b354u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74b358: 0xa26b0001  sb          $t3, 0x1($s3)
    ctx->pc = 0x74b358u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b35c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B35Cu;
    SET_GPR_U32(ctx, 31, 0x74B364u);
    ctx->pc = 0x74B360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B35Cu;
    // 0x74b360: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B35Cu, 0x74B364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B364u;
label_74b364:
    // 0x74b364: 0x16e00013  bnez        $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x74B364u;
    {
        const bool branch_taken_0x74b364 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x74B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B364u;
        // 0x74b368: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b364) {
            ctx->pc = 0x74B3B4u;
            goto label_74b3b4;
        }
    }
    ctx->pc = 0x74B36Cu;
    // 0x74b36c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74b36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74b370: 0x2445c348  addiu       $a1, $v0, -0x3CB8
    ctx->pc = 0x74b370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951752));
    // 0x74b374: 0x68ae0007  ldl         $t6, 0x7($a1)
    ctx->pc = 0x74b374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74b378: 0x6cae0000  ldr         $t6, 0x0($a1)
    ctx->pc = 0x74b378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74b37c: 0x88a3000b  lwl         $v1, 0xB($a1)
    ctx->pc = 0x74b37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x74b380: 0x98a30008  lwr         $v1, 0x8($a1)
    ctx->pc = 0x74b380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x74b384: 0x80a4000c  lb          $a0, 0xC($a1)
    ctx->pc = 0x74b384u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8FC354u));
    // 0x74b388: 0xb28e0007  sdl         $t6, 0x7($s4)
    ctx->pc = 0x74b388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b38c: 0xb68e0000  sdr         $t6, 0x0($s4)
    ctx->pc = 0x74b38cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b390: 0xaa83000b  swl         $v1, 0xB($s4)
    ctx->pc = 0x74b390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b394: 0xba830008  swr         $v1, 0x8($s4)
    ctx->pc = 0x74b394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b398: 0xa284000c  sb          $a0, 0xC($s4)
    ctx->pc = 0x74b398u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x74b39c: 0x80ae000d  lb          $t6, 0xD($a1)
    ctx->pc = 0x74b39cu;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x8FC355u));
    // 0x74b3a0: 0x80a3000e  lb          $v1, 0xE($a1)
    ctx->pc = 0x74b3a0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8FC356u));
    // 0x74b3a4: 0xa28e000d  sb          $t6, 0xD($s4)
    ctx->pc = 0x74b3a4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 14));
    // 0x74b3a8: 0xa283000e  sb          $v1, 0xE($s4)
    ctx->pc = 0x74b3a8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x74b3ac: 0x100002c0  b           . + 4 + (0x2C0 << 2)
    ctx->pc = 0x74B3ACu;
    {
        const bool branch_taken_0x74b3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B3ACu;
        // 0x74b3b0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b3ac) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B3B4u;
label_74b3b4:
    // 0x74b3b4: 0x2449c358  addiu       $t1, $v0, -0x3CA8
    ctx->pc = 0x74b3b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951768));
    // 0x74b3b8: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x74b3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x74b3bc: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x74b3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x74b3c0: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x74b3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x74b3c4: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x74b3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x74b3c8: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x74b3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74b3cc: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x74b3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74b3d0: 0xb2860007  sdl         $a2, 0x7($s4)
    ctx->pc = 0x74b3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b3d4: 0xb6860000  sdr         $a2, 0x0($s4)
    ctx->pc = 0x74b3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b3d8: 0xb287000f  sdl         $a3, 0xF($s4)
    ctx->pc = 0x74b3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b3dc: 0xb6870008  sdr         $a3, 0x8($s4)
    ctx->pc = 0x74b3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b3e0: 0xb2880017  sdl         $t0, 0x17($s4)
    ctx->pc = 0x74b3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b3e4: 0xb6880010  sdr         $t0, 0x10($s4)
    ctx->pc = 0x74b3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b3e8: 0x6926001f  ldl         $a2, 0x1F($t1)
    ctx->pc = 0x74b3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x74b3ec: 0x6d260018  ldr         $a2, 0x18($t1)
    ctx->pc = 0x74b3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x74b3f0: 0xb286001f  sdl         $a2, 0x1F($s4)
    ctx->pc = 0x74b3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b3f4: 0xb6860018  sdr         $a2, 0x18($s4)
    ctx->pc = 0x74b3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b3f8: 0x100002ad  b           . + 4 + (0x2AD << 2)
    ctx->pc = 0x74B3F8u;
    {
        const bool branch_taken_0x74b3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B3F8u;
        // 0x74b3fc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b3f8) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B400u;
label_74b400:
    // 0x74b400: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74b400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b404: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74b404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b408: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b40c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b414: 0x24a5c378  addiu       $a1, $a1, -0x3C88
    ctx->pc = 0x74b414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951800));
    // 0x74b418: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x74b418u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b41c: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x74b41cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b420: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x74b420u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b424: 0x2443a600  addiu       $v1, $v0, -0x5A00
    ctx->pc = 0x74b424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b428: 0x806c0000  lb          $t4, 0x0($v1)
    ctx->pc = 0x74b428u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b42c: 0x806d0001  lb          $t5, 0x1($v1)
    ctx->pc = 0x74b42cu;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b430: 0xa26c0000  sb          $t4, 0x0($s3)
    ctx->pc = 0x74b430u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x74b434: 0xa26d0001  sb          $t5, 0x1($s3)
    ctx->pc = 0x74b434u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x74b438: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B438u;
    SET_GPR_U32(ctx, 31, 0x74B440u);
    ctx->pc = 0x74B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B438u;
    // 0x74b43c: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B438u, 0x74B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B440u;
label_74b440:
    // 0x74b440: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b444: 0x2467c3e0  addiu       $a3, $v1, -0x3C20
    ctx->pc = 0x74b444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951904));
    // 0x74b448: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x74b448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74b44c: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x74b44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74b450: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x74b450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x74b454: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x74b454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x74b458: 0x88e60013  lwl         $a2, 0x13($a3)
    ctx->pc = 0x74b458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x74b45c: 0x98e60010  lwr         $a2, 0x10($a3)
    ctx->pc = 0x74b45cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x74b460: 0xb2840007  sdl         $a0, 0x7($s4)
    ctx->pc = 0x74b460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b464: 0xb6840000  sdr         $a0, 0x0($s4)
    ctx->pc = 0x74b464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b468: 0xb285000f  sdl         $a1, 0xF($s4)
    ctx->pc = 0x74b468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b46c: 0xb6850008  sdr         $a1, 0x8($s4)
    ctx->pc = 0x74b46cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b470: 0xaa860013  swl         $a2, 0x13($s4)
    ctx->pc = 0x74b470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b474: 0xba860010  swr         $a2, 0x10($s4)
    ctx->pc = 0x74b474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b478: 0x1000028d  b           . + 4 + (0x28D << 2)
    ctx->pc = 0x74B478u;
    {
        const bool branch_taken_0x74b478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B478u;
        // 0x74b47c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b478) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B480u;
label_74b480:
    // 0x74b480: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74b480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b484: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b488: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b48c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b490: 0x24a5c3f8  addiu       $a1, $a1, -0x3C08
    ctx->pc = 0x74b490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951928));
    // 0x74b494: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74b494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b498: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x74b498u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x74b49c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x74b49cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b4a0: 0x244ea600  addiu       $t6, $v0, -0x5A00
    ctx->pc = 0x74b4a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b4a4: 0x81cb0000  lb          $t3, 0x0($t6)
    ctx->pc = 0x74b4a4u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b4a8: 0x81cc0001  lb          $t4, 0x1($t6)
    ctx->pc = 0x74b4a8u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b4ac: 0xa26b0000  sb          $t3, 0x0($s3)
    ctx->pc = 0x74b4acu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b4b0: 0xa26c0001  sb          $t4, 0x1($s3)
    ctx->pc = 0x74b4b0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x74b4b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B4B4u;
    SET_GPR_U32(ctx, 31, 0x74B4BCu);
    ctx->pc = 0x74B4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B4B4u;
    // 0x74b4b8: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B4B4u, 0x74B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B4BCu;
label_74b4bc:
    // 0x74b4bc: 0x16e00011  bnez        $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x74B4BCu;
    {
        const bool branch_taken_0x74b4bc = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x74B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B4BCu;
        // 0x74b4c0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b4bc) {
            ctx->pc = 0x74B504u;
            goto label_74b504;
        }
    }
    ctx->pc = 0x74B4C4u;
    // 0x74b4c4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74b4c8: 0x2446c478  addiu       $a2, $v0, -0x3B88
    ctx->pc = 0x74b4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952056));
    // 0x74b4cc: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x74b4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x74b4d0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x74b4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x74b4d4: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x74b4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74b4d8: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x74b4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74b4dc: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x74b4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x74b4e0: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x74b4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x74b4e4: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x74b4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b4e8: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x74b4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b4ec: 0xb284000f  sdl         $a0, 0xF($s4)
    ctx->pc = 0x74b4ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b4f0: 0xb6840008  sdr         $a0, 0x8($s4)
    ctx->pc = 0x74b4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b4f4: 0xb2850017  sdl         $a1, 0x17($s4)
    ctx->pc = 0x74b4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b4f8: 0xb6850010  sdr         $a1, 0x10($s4)
    ctx->pc = 0x74b4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b4fc: 0x1000026c  b           . + 4 + (0x26C << 2)
    ctx->pc = 0x74B4FCu;
    {
        const bool branch_taken_0x74b4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B4FCu;
        // 0x74b500: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b4fc) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B504u;
label_74b504:
    // 0x74b504: 0x244ac490  addiu       $t2, $v0, -0x3B70
    ctx->pc = 0x74b504u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x74b508: 0x69470007  ldl         $a3, 0x7($t2)
    ctx->pc = 0x74b508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x74b50c: 0x6d470000  ldr         $a3, 0x0($t2)
    ctx->pc = 0x74b50cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x74b510: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x74b510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74b514: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x74b514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74b518: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x74b518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74b51c: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x74b51cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74b520: 0xb2870007  sdl         $a3, 0x7($s4)
    ctx->pc = 0x74b520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b524: 0xb6870000  sdr         $a3, 0x0($s4)
    ctx->pc = 0x74b524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b528: 0xb288000f  sdl         $t0, 0xF($s4)
    ctx->pc = 0x74b528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b52c: 0xb6880008  sdr         $t0, 0x8($s4)
    ctx->pc = 0x74b52cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b530: 0xb2890017  sdl         $t1, 0x17($s4)
    ctx->pc = 0x74b530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b534: 0xb6890010  sdr         $t1, 0x10($s4)
    ctx->pc = 0x74b534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b538: 0x6947001f  ldl         $a3, 0x1F($t2)
    ctx->pc = 0x74b538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x74b53c: 0x6d470018  ldr         $a3, 0x18($t2)
    ctx->pc = 0x74b53cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x74b540: 0x69480027  ldl         $t0, 0x27($t2)
    ctx->pc = 0x74b540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74b544: 0x6d480020  ldr         $t0, 0x20($t2)
    ctx->pc = 0x74b544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74b548: 0x81490028  lb          $t1, 0x28($t2)
    ctx->pc = 0x74b548u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x74b54c: 0xb287001f  sdl         $a3, 0x1F($s4)
    ctx->pc = 0x74b54cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b550: 0xb6870018  sdr         $a3, 0x18($s4)
    ctx->pc = 0x74b550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b554: 0xb2880027  sdl         $t0, 0x27($s4)
    ctx->pc = 0x74b554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b558: 0xb6880020  sdr         $t0, 0x20($s4)
    ctx->pc = 0x74b558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b55c: 0xa2890028  sb          $t1, 0x28($s4)
    ctx->pc = 0x74b55cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 40), (uint8_t)GPR_U32(ctx, 9));
    // 0x74b560: 0x10000253  b           . + 4 + (0x253 << 2)
    ctx->pc = 0x74B560u;
    {
        const bool branch_taken_0x74b560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B560u;
        // 0x74b564: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b560) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B568u;
label_74b568:
    // 0x74b568: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b56c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b570: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b574: 0x24a5c4c0  addiu       $a1, $a1, -0x3B40
    ctx->pc = 0x74b574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952128));
    // 0x74b578: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74b578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b57c: 0x244ea600  addiu       $t6, $v0, -0x5A00
    ctx->pc = 0x74b57cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b580: 0x81cb0000  lb          $t3, 0x0($t6)
    ctx->pc = 0x74b580u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b584: 0x81cc0001  lb          $t4, 0x1($t6)
    ctx->pc = 0x74b584u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b588: 0xa26b0000  sb          $t3, 0x0($s3)
    ctx->pc = 0x74b588u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b58c: 0xa26c0001  sb          $t4, 0x1($s3)
    ctx->pc = 0x74b58cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x74b590: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B590u;
    SET_GPR_U32(ctx, 31, 0x74B598u);
    ctx->pc = 0x74B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B590u;
    // 0x74b594: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B590u, 0x74B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B598u;
label_74b598:
    // 0x74b598: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b59c: 0x2466c4e0  addiu       $a2, $v1, -0x3B20
    ctx->pc = 0x74b59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952160));
    // 0x74b5a0: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x74b5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x74b5a4: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x74b5a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x74b5a8: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x74b5a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x74b5ac: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x74b5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x74b5b0: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x74b5b0u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8FC4ECu));
    // 0x74b5b4: 0xb2820007  sdl         $v0, 0x7($s4)
    ctx->pc = 0x74b5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b5b8: 0xb6820000  sdr         $v0, 0x0($s4)
    ctx->pc = 0x74b5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b5bc: 0xaa84000b  swl         $a0, 0xB($s4)
    ctx->pc = 0x74b5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b5c0: 0xba840008  swr         $a0, 0x8($s4)
    ctx->pc = 0x74b5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b5c4: 0xa285000c  sb          $a1, 0xC($s4)
    ctx->pc = 0x74b5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x74b5c8: 0x80c2000d  lb          $v0, 0xD($a2)
    ctx->pc = 0x74b5c8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8FC4EDu));
    // 0x74b5cc: 0xa282000d  sb          $v0, 0xD($s4)
    ctx->pc = 0x74b5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x74b5d0: 0x10000237  b           . + 4 + (0x237 << 2)
    ctx->pc = 0x74B5D0u;
    {
        const bool branch_taken_0x74b5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B5D0u;
        // 0x74b5d4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b5d0) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B5D8u;
label_74b5d8:
    // 0x74b5d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74b5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b5dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b5e0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b5e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b5e8: 0x24a5c4f0  addiu       $a1, $a1, -0x3B10
    ctx->pc = 0x74b5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952176));
    // 0x74b5ec: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x74b5ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b5f0: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x74b5f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b5f4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x74b5f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b5f8: 0x244ea600  addiu       $t6, $v0, -0x5A00
    ctx->pc = 0x74b5f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b5fc: 0x81cb0000  lb          $t3, 0x0($t6)
    ctx->pc = 0x74b5fcu;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b600: 0x81cc0001  lb          $t4, 0x1($t6)
    ctx->pc = 0x74b600u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b604: 0xa26b0000  sb          $t3, 0x0($s3)
    ctx->pc = 0x74b604u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b608: 0xa26c0001  sb          $t4, 0x1($s3)
    ctx->pc = 0x74b608u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x74b60c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B60Cu;
    SET_GPR_U32(ctx, 31, 0x74B614u);
    ctx->pc = 0x74B610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B60Cu;
    // 0x74b610: 0x27aa0050  addiu       $t2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B60Cu, 0x74B614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B614u;
label_74b614:
    // 0x74b614: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b618: 0x2466c550  addiu       $a2, $v1, -0x3AB0
    ctx->pc = 0x74b618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x74b61c: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x74b61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x74b620: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x74b620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x74b624: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x74b624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x74b628: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x74b628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x74b62c: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x74b62cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8FC55Cu));
    // 0x74b630: 0xb2820007  sdl         $v0, 0x7($s4)
    ctx->pc = 0x74b630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b634: 0xb6820000  sdr         $v0, 0x0($s4)
    ctx->pc = 0x74b634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b638: 0xaa84000b  swl         $a0, 0xB($s4)
    ctx->pc = 0x74b638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b63c: 0xba840008  swr         $a0, 0x8($s4)
    ctx->pc = 0x74b63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b640: 0xa285000c  sb          $a1, 0xC($s4)
    ctx->pc = 0x74b640u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x74b644: 0x80c2000d  lb          $v0, 0xD($a2)
    ctx->pc = 0x74b644u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8FC55Du));
    // 0x74b648: 0xa282000d  sb          $v0, 0xD($s4)
    ctx->pc = 0x74b648u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x74b64c: 0x10000218  b           . + 4 + (0x218 << 2)
    ctx->pc = 0x74B64Cu;
    {
        const bool branch_taken_0x74b64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B64Cu;
        // 0x74b650: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b64c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B654u;
label_74b654:
    // 0x74b654: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b658: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b65c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b660: 0x24a5c560  addiu       $a1, $a1, -0x3AA0
    ctx->pc = 0x74b660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952288));
    // 0x74b664: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74b664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b668: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74b668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b66c: 0x244ca600  addiu       $t4, $v0, -0x5A00
    ctx->pc = 0x74b66cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b670: 0x81890000  lb          $t1, 0x0($t4)
    ctx->pc = 0x74b670u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b674: 0x818a0001  lb          $t2, 0x1($t4)
    ctx->pc = 0x74b674u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b678: 0xa2690000  sb          $t1, 0x0($s3)
    ctx->pc = 0x74b678u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x74b67c: 0xa26a0001  sb          $t2, 0x1($s3)
    ctx->pc = 0x74b67cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x74b680: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B680u;
    SET_GPR_U32(ctx, 31, 0x74B688u);
    ctx->pc = 0x74B684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B680u;
    // 0x74b684: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B680u, 0x74B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B688u;
label_74b688:
    // 0x74b688: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b68c: 0x2464c2d0  addiu       $a0, $v1, -0x3D30
    ctx->pc = 0x74b68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951632));
    // 0x74b690: 0x688d0007  ldl         $t5, 0x7($a0)
    ctx->pc = 0x74b690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74b694: 0x6c8d0000  ldr         $t5, 0x0($a0)
    ctx->pc = 0x74b694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74b698: 0x688e000f  ldl         $t6, 0xF($a0)
    ctx->pc = 0x74b698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x74b69c: 0x6c8e0008  ldr         $t6, 0x8($a0)
    ctx->pc = 0x74b69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x74b6a0: 0xb28d0007  sdl         $t5, 0x7($s4)
    ctx->pc = 0x74b6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b6a4: 0xb68d0000  sdr         $t5, 0x0($s4)
    ctx->pc = 0x74b6a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b6a8: 0xb28e000f  sdl         $t6, 0xF($s4)
    ctx->pc = 0x74b6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b6ac: 0xb68e0008  sdr         $t6, 0x8($s4)
    ctx->pc = 0x74b6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b6b0: 0x100001ff  b           . + 4 + (0x1FF << 2)
    ctx->pc = 0x74B6B0u;
    {
        const bool branch_taken_0x74b6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B6B0u;
        // 0x74b6b4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b6b0) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B6B8u;
label_74b6b8:
    // 0x74b6b8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b6bc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b6c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b6c4: 0x24a5c588  addiu       $a1, $a1, -0x3A78
    ctx->pc = 0x74b6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952328));
    // 0x74b6c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74b6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b6cc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x74b6ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b6d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x74b6d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b6d4: 0x244da600  addiu       $t5, $v0, -0x5A00
    ctx->pc = 0x74b6d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b6d8: 0x81aa0000  lb          $t2, 0x0($t5)
    ctx->pc = 0x74b6d8u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b6dc: 0x81ab0001  lb          $t3, 0x1($t5)
    ctx->pc = 0x74b6dcu;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b6e0: 0xa26a0000  sb          $t2, 0x0($s3)
    ctx->pc = 0x74b6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x74b6e4: 0xa26b0001  sb          $t3, 0x1($s3)
    ctx->pc = 0x74b6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b6e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B6E8u;
    SET_GPR_U32(ctx, 31, 0x74B6F0u);
    ctx->pc = 0x74B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B6E8u;
    // 0x74b6ec: 0x27a90050  addiu       $t1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B6E8u, 0x74B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B6F0u;
label_74b6f0:
    // 0x74b6f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74b6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74b6f4: 0x2465a618  addiu       $a1, $v1, -0x59E8
    ctx->pc = 0x74b6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944280));
    // 0x74b6f8: 0x88ae0003  lwl         $t6, 0x3($a1)
    ctx->pc = 0x74b6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 14) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 14, (int32_t)merged); }
    // 0x74b6fc: 0x98ae0000  lwr         $t6, 0x0($a1)
    ctx->pc = 0x74b6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 14) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 14) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 14, merged64); }
    // 0x74b700: 0x80a20004  lb          $v0, 0x4($a1)
    ctx->pc = 0x74b700u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x90A61Cu));
    // 0x74b704: 0xaa8e0003  swl         $t6, 0x3($s4)
    ctx->pc = 0x74b704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 14); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b708: 0xba8e0000  swr         $t6, 0x0($s4)
    ctx->pc = 0x74b708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 14); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b70c: 0xa2820004  sb          $v0, 0x4($s4)
    ctx->pc = 0x74b70cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x74b710: 0x100001e7  b           . + 4 + (0x1E7 << 2)
    ctx->pc = 0x74B710u;
    {
        const bool branch_taken_0x74b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B710u;
        // 0x74b714: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b710) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B718u;
label_74b718:
    // 0x74b718: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b71c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b71cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b720: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b724: 0x24a5c5b8  addiu       $a1, $a1, -0x3A48
    ctx->pc = 0x74b724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952376));
    // 0x74b728: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74b728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b72c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74b72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b730: 0x244ca600  addiu       $t4, $v0, -0x5A00
    ctx->pc = 0x74b730u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b734: 0x81890000  lb          $t1, 0x0($t4)
    ctx->pc = 0x74b734u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b738: 0x818a0001  lb          $t2, 0x1($t4)
    ctx->pc = 0x74b738u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b73c: 0xa2690000  sb          $t1, 0x0($s3)
    ctx->pc = 0x74b73cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x74b740: 0xa26a0001  sb          $t2, 0x1($s3)
    ctx->pc = 0x74b740u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x74b744: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B744u;
    SET_GPR_U32(ctx, 31, 0x74B74Cu);
    ctx->pc = 0x74B748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B744u;
    // 0x74b748: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B744u, 0x74B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B74Cu;
label_74b74c:
    // 0x74b74c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74b74cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74b750: 0x2464a618  addiu       $a0, $v1, -0x59E8
    ctx->pc = 0x74b750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944280));
    // 0x74b754: 0x888d0003  lwl         $t5, 0x3($a0)
    ctx->pc = 0x74b754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 13) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 13, (int32_t)merged); }
    // 0x74b758: 0x988d0000  lwr         $t5, 0x0($a0)
    ctx->pc = 0x74b758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 13) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 13) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 13, merged64); }
    // 0x74b75c: 0x808e0004  lb          $t6, 0x4($a0)
    ctx->pc = 0x74b75cu;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A61Cu));
    // 0x74b760: 0xaa8d0003  swl         $t5, 0x3($s4)
    ctx->pc = 0x74b760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b764: 0xba8d0000  swr         $t5, 0x0($s4)
    ctx->pc = 0x74b764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b768: 0xa28e0004  sb          $t6, 0x4($s4)
    ctx->pc = 0x74b768u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 14));
    // 0x74b76c: 0x100001d0  b           . + 4 + (0x1D0 << 2)
    ctx->pc = 0x74B76Cu;
    {
        const bool branch_taken_0x74b76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B76Cu;
        // 0x74b770: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b76c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B774u;
label_74b774:
    // 0x74b774: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74b774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b778: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b77c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b780: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b784: 0x24a5c5e0  addiu       $a1, $a1, -0x3A20
    ctx->pc = 0x74b784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952416));
    // 0x74b788: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x74b788u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b78c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74b78cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b790: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x74b790u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b794: 0x244ea600  addiu       $t6, $v0, -0x5A00
    ctx->pc = 0x74b794u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b798: 0x81cb0000  lb          $t3, 0x0($t6)
    ctx->pc = 0x74b798u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b79c: 0x81cc0001  lb          $t4, 0x1($t6)
    ctx->pc = 0x74b79cu;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b7a0: 0xa26b0000  sb          $t3, 0x0($s3)
    ctx->pc = 0x74b7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b7a4: 0xa26c0001  sb          $t4, 0x1($s3)
    ctx->pc = 0x74b7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x74b7a8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B7A8u;
    SET_GPR_U32(ctx, 31, 0x74B7B0u);
    ctx->pc = 0x74B7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B7A8u;
    // 0x74b7ac: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B7A8u, 0x74B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B7B0u;
label_74b7b0:
    // 0x74b7b0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b7b4: 0x2466c2d0  addiu       $a2, $v1, -0x3D30
    ctx->pc = 0x74b7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951632));
    // 0x74b7b8: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x74b7b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x74b7bc: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x74b7bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x74b7c0: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x74b7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74b7c4: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x74b7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74b7c8: 0xb2820007  sdl         $v0, 0x7($s4)
    ctx->pc = 0x74b7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b7cc: 0xb6820000  sdr         $v0, 0x0($s4)
    ctx->pc = 0x74b7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b7d0: 0xb284000f  sdl         $a0, 0xF($s4)
    ctx->pc = 0x74b7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b7d4: 0xb6840008  sdr         $a0, 0x8($s4)
    ctx->pc = 0x74b7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b7d8: 0x100001b5  b           . + 4 + (0x1B5 << 2)
    ctx->pc = 0x74B7D8u;
    {
        const bool branch_taken_0x74b7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B7D8u;
        // 0x74b7dc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b7d8) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B7E0u;
label_74b7e0:
    // 0x74b7e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b7e4: 0x244aa600  addiu       $t2, $v0, -0x5A00
    ctx->pc = 0x74b7e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b7e8: 0x81470000  lb          $a3, 0x0($t2)
    ctx->pc = 0x74b7e8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b7ec: 0x81480001  lb          $t0, 0x1($t2)
    ctx->pc = 0x74b7ecu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b7f0: 0xa2670000  sb          $a3, 0x0($s3)
    ctx->pc = 0x74b7f0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x74b7f4: 0xa2680001  sb          $t0, 0x1($s3)
    ctx->pc = 0x74b7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x74b7f8: 0x16e0001d  bnez        $s7, . + 4 + (0x1D << 2)
    ctx->pc = 0x74B7F8u;
    {
        const bool branch_taken_0x74b7f8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x74B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B7F8u;
        // 0x74b7fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b7f8) {
            ctx->pc = 0x74B870u;
            goto label_74b870;
        }
    }
    ctx->pc = 0x74B800u;
    // 0x74b800: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74b800u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b804: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b808: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x74b808u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b80c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b810: 0x24a5c680  addiu       $a1, $a1, -0x3980
    ctx->pc = 0x74b810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952576));
    // 0x74b814: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x74b814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x74b818: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x74b818u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x74b81c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x74b81cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b820: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B820u;
    SET_GPR_U32(ctx, 31, 0x74B828u);
    ctx->pc = 0x74B824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B820u;
    // 0x74b824: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B820u, 0x74B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B828u;
label_74b828:
    // 0x74b828: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b82c: 0x246ec718  addiu       $t6, $v1, -0x38E8
    ctx->pc = 0x74b82cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952728));
    // 0x74b830: 0x69cb0007  ldl         $t3, 0x7($t6)
    ctx->pc = 0x74b830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x74b834: 0x6dcb0000  ldr         $t3, 0x0($t6)
    ctx->pc = 0x74b834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x74b838: 0x69cc000f  ldl         $t4, 0xF($t6)
    ctx->pc = 0x74b838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x74b83c: 0x6dcc0008  ldr         $t4, 0x8($t6)
    ctx->pc = 0x74b83cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x74b840: 0x69cd0017  ldl         $t5, 0x17($t6)
    ctx->pc = 0x74b840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x74b844: 0x6dcd0010  ldr         $t5, 0x10($t6)
    ctx->pc = 0x74b844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x74b848: 0xb28b0007  sdl         $t3, 0x7($s4)
    ctx->pc = 0x74b848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b84c: 0xb68b0000  sdr         $t3, 0x0($s4)
    ctx->pc = 0x74b84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b850: 0xb28c000f  sdl         $t4, 0xF($s4)
    ctx->pc = 0x74b850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b854: 0xb68c0008  sdr         $t4, 0x8($s4)
    ctx->pc = 0x74b854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b858: 0xb28d0017  sdl         $t5, 0x17($s4)
    ctx->pc = 0x74b858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b85c: 0xb68d0010  sdr         $t5, 0x10($s4)
    ctx->pc = 0x74b85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b860: 0x81cb0018  lb          $t3, 0x18($t6)
    ctx->pc = 0x74b860u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x8FC730u));
    // 0x74b864: 0xa28b0018  sb          $t3, 0x18($s4)
    ctx->pc = 0x74b864u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 24), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b868: 0x10000191  b           . + 4 + (0x191 << 2)
    ctx->pc = 0x74B868u;
    {
        const bool branch_taken_0x74b868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B868u;
        // 0x74b86c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b868) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B870u;
label_74b870:
    // 0x74b870: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74b870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b874: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b878: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b87c: 0x24a5c738  addiu       $a1, $a1, -0x38C8
    ctx->pc = 0x74b87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952760));
    // 0x74b880: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x74b880u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b884: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x74b884u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x74b888: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B888u;
    SET_GPR_U32(ctx, 31, 0x74B890u);
    ctx->pc = 0x74B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B888u;
    // 0x74b88c: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B888u, 0x74B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B890u;
label_74b890:
    // 0x74b890: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b894: 0x2466c358  addiu       $a2, $v1, -0x3CA8
    ctx->pc = 0x74b894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951768));
    // 0x74b898: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x74b898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x74b89c: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x74b89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x74b8a0: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x74b8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74b8a4: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x74b8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74b8a8: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x74b8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x74b8ac: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x74b8acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x74b8b0: 0xb2820007  sdl         $v0, 0x7($s4)
    ctx->pc = 0x74b8b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b8b4: 0xb6820000  sdr         $v0, 0x0($s4)
    ctx->pc = 0x74b8b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b8b8: 0xb284000f  sdl         $a0, 0xF($s4)
    ctx->pc = 0x74b8b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b8bc: 0xb6840008  sdr         $a0, 0x8($s4)
    ctx->pc = 0x74b8bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b8c0: 0xb2850017  sdl         $a1, 0x17($s4)
    ctx->pc = 0x74b8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b8c4: 0xb6850010  sdr         $a1, 0x10($s4)
    ctx->pc = 0x74b8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b8c8: 0x68c2001f  ldl         $v0, 0x1F($a2)
    ctx->pc = 0x74b8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x74b8cc: 0x6cc20018  ldr         $v0, 0x18($a2)
    ctx->pc = 0x74b8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x74b8d0: 0xb282001f  sdl         $v0, 0x1F($s4)
    ctx->pc = 0x74b8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b8d4: 0xb6820018  sdr         $v0, 0x18($s4)
    ctx->pc = 0x74b8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b8d8: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x74B8D8u;
    {
        const bool branch_taken_0x74b8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B8D8u;
        // 0x74b8dc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b8d8) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B8E0u;
label_74b8e0:
    // 0x74b8e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x74b8e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b8e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b8e8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b8ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b8f0: 0x24a5c7b0  addiu       $a1, $a1, -0x3850
    ctx->pc = 0x74b8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952880));
    // 0x74b8f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74b8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b8f8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x74b8f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b8fc: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x74b8fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x74b900: 0x244ea600  addiu       $t6, $v0, -0x5A00
    ctx->pc = 0x74b900u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b904: 0x81cb0000  lb          $t3, 0x0($t6)
    ctx->pc = 0x74b904u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b908: 0x81cc0001  lb          $t4, 0x1($t6)
    ctx->pc = 0x74b908u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b90c: 0xa26b0000  sb          $t3, 0x0($s3)
    ctx->pc = 0x74b90cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b910: 0xa26c0001  sb          $t4, 0x1($s3)
    ctx->pc = 0x74b910u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x74b914: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B914u;
    SET_GPR_U32(ctx, 31, 0x74B91Cu);
    ctx->pc = 0x74B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B914u;
    // 0x74b918: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B914u, 0x74B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B91Cu;
label_74b91c:
    // 0x74b91c: 0x16e00013  bnez        $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x74B91Cu;
    {
        const bool branch_taken_0x74b91c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x74B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B91Cu;
        // 0x74b920: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b91c) {
            ctx->pc = 0x74B96Cu;
            goto label_74b96c;
        }
    }
    ctx->pc = 0x74B924u;
    // 0x74b924: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74b924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74b928: 0x2446b988  addiu       $a2, $v0, -0x4678
    ctx->pc = 0x74b928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949256));
    // 0x74b92c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x74b92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x74b930: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x74b930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x74b934: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x74b934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74b938: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x74b938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74b93c: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x74b93cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8FB998u));
    // 0x74b940: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x74b940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b944: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x74b944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b948: 0xb284000f  sdl         $a0, 0xF($s4)
    ctx->pc = 0x74b948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b94c: 0xb6840008  sdr         $a0, 0x8($s4)
    ctx->pc = 0x74b94cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b950: 0xa2850010  sb          $a1, 0x10($s4)
    ctx->pc = 0x74b950u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x74b954: 0x80c30011  lb          $v1, 0x11($a2)
    ctx->pc = 0x74b954u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8FB999u));
    // 0x74b958: 0x80c40012  lb          $a0, 0x12($a2)
    ctx->pc = 0x74b958u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8FB99Au));
    // 0x74b95c: 0xa2830011  sb          $v1, 0x11($s4)
    ctx->pc = 0x74b95cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x74b960: 0xa2840012  sb          $a0, 0x12($s4)
    ctx->pc = 0x74b960u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x74b964: 0x10000152  b           . + 4 + (0x152 << 2)
    ctx->pc = 0x74B964u;
    {
        const bool branch_taken_0x74b964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B964u;
        // 0x74b968: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b964) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B96Cu;
label_74b96c:
    // 0x74b96c: 0x244ac840  addiu       $t2, $v0, -0x37C0
    ctx->pc = 0x74b96cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953024));
    // 0x74b970: 0x69470007  ldl         $a3, 0x7($t2)
    ctx->pc = 0x74b970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x74b974: 0x6d470000  ldr         $a3, 0x0($t2)
    ctx->pc = 0x74b974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x74b978: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x74b978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74b97c: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x74b97cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74b980: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x74b980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74b984: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x74b984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74b988: 0xb2870007  sdl         $a3, 0x7($s4)
    ctx->pc = 0x74b988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b98c: 0xb6870000  sdr         $a3, 0x0($s4)
    ctx->pc = 0x74b98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b990: 0xb288000f  sdl         $t0, 0xF($s4)
    ctx->pc = 0x74b990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b994: 0xb6880008  sdr         $t0, 0x8($s4)
    ctx->pc = 0x74b994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b998: 0xb2890017  sdl         $t1, 0x17($s4)
    ctx->pc = 0x74b998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b99c: 0xb6890010  sdr         $t1, 0x10($s4)
    ctx->pc = 0x74b99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b9a0: 0x6947001f  ldl         $a3, 0x1F($t2)
    ctx->pc = 0x74b9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x74b9a4: 0x6d470018  ldr         $a3, 0x18($t2)
    ctx->pc = 0x74b9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x74b9a8: 0x89480023  lwl         $t0, 0x23($t2)
    ctx->pc = 0x74b9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x74b9ac: 0x99480020  lwr         $t0, 0x20($t2)
    ctx->pc = 0x74b9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x74b9b0: 0xb287001f  sdl         $a3, 0x1F($s4)
    ctx->pc = 0x74b9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b9b4: 0xb6870018  sdr         $a3, 0x18($s4)
    ctx->pc = 0x74b9b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74b9b8: 0xaa880023  swl         $t0, 0x23($s4)
    ctx->pc = 0x74b9b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b9bc: 0xba880020  swr         $t0, 0x20($s4)
    ctx->pc = 0x74b9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74b9c0: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x74B9C0u;
    {
        const bool branch_taken_0x74b9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74B9C0u;
        // 0x74b9c4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74b9c0) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74B9C8u;
label_74b9c8:
    // 0x74b9c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74b9cc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74b9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74b9d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74b9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74b9d4: 0x24a5c868  addiu       $a1, $a1, -0x3798
    ctx->pc = 0x74b9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953064));
    // 0x74b9d8: 0x244ea600  addiu       $t6, $v0, -0x5A00
    ctx->pc = 0x74b9d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74b9dc: 0x81cb0000  lb          $t3, 0x0($t6)
    ctx->pc = 0x74b9dcu;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90A600u));
    // 0x74b9e0: 0x81cc0001  lb          $t4, 0x1($t6)
    ctx->pc = 0x74b9e0u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A601u));
    // 0x74b9e4: 0xa26b0000  sb          $t3, 0x0($s3)
    ctx->pc = 0x74b9e4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x74b9e8: 0xa26c0001  sb          $t4, 0x1($s3)
    ctx->pc = 0x74b9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x74b9ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74B9ECu;
    SET_GPR_U32(ctx, 31, 0x74B9F4u);
    ctx->pc = 0x74B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74B9ECu;
    // 0x74b9f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74B9ECu, 0x74B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74B9F4u;
label_74b9f4:
    // 0x74b9f4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74b9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74b9f8: 0x2466b988  addiu       $a2, $v1, -0x4678
    ctx->pc = 0x74b9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949256));
    // 0x74b9fc: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x74b9fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x74ba00: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x74ba00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x74ba04: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x74ba04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74ba08: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x74ba08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74ba0c: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x74ba0cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8FB998u));
    // 0x74ba10: 0xb2820007  sdl         $v0, 0x7($s4)
    ctx->pc = 0x74ba10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ba14: 0xb6820000  sdr         $v0, 0x0($s4)
    ctx->pc = 0x74ba14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ba18: 0xb284000f  sdl         $a0, 0xF($s4)
    ctx->pc = 0x74ba18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ba1c: 0xb6840008  sdr         $a0, 0x8($s4)
    ctx->pc = 0x74ba1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74ba20: 0xa2850010  sb          $a1, 0x10($s4)
    ctx->pc = 0x74ba20u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x74ba24: 0x80c20011  lb          $v0, 0x11($a2)
    ctx->pc = 0x74ba24u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8FB999u));
    // 0x74ba28: 0x80c40012  lb          $a0, 0x12($a2)
    ctx->pc = 0x74ba28u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8FB99Au));
    // 0x74ba2c: 0xa2820011  sb          $v0, 0x11($s4)
    ctx->pc = 0x74ba2cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x74ba30: 0xa2840012  sb          $a0, 0x12($s4)
    ctx->pc = 0x74ba30u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x74ba34: 0x1000011e  b           . + 4 + (0x11E << 2)
    ctx->pc = 0x74BA34u;
    {
        const bool branch_taken_0x74ba34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BA34u;
        // 0x74ba38: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ba34) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BA3Cu;
label_74ba3c:
    // 0x74ba3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74ba3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ba40: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x74ba40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ba44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74ba44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74ba48: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74ba48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74ba4c: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x74ba4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x74ba50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74ba50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ba54: 0x24a5c960  addiu       $a1, $a1, -0x36A0
    ctx->pc = 0x74ba54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953312));
    // 0x74ba58: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x74ba58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x74ba5c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x74ba5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ba60: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x74ba60u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ba64: 0x2443a600  addiu       $v1, $v0, -0x5A00
    ctx->pc = 0x74ba64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74ba68: 0x806c0000  lb          $t4, 0x0($v1)
    ctx->pc = 0x74ba68u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A600u));
    // 0x74ba6c: 0x806d0001  lb          $t5, 0x1($v1)
    ctx->pc = 0x74ba6cu;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A601u));
    // 0x74ba70: 0xa26c0000  sb          $t4, 0x0($s3)
    ctx->pc = 0x74ba70u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x74ba74: 0xa26d0001  sb          $t5, 0x1($s3)
    ctx->pc = 0x74ba74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x74ba78: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BA78u;
    SET_GPR_U32(ctx, 31, 0x74BA80u);
    ctx->pc = 0x74BA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BA78u;
    // 0x74ba7c: 0xc0582d  daddu       $t3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BA78u, 0x74BA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BA80u;
label_74ba80:
    // 0x74ba80: 0x16e00013  bnez        $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x74BA80u;
    {
        const bool branch_taken_0x74ba80 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x74BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BA80u;
        // 0x74ba84: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ba80) {
            ctx->pc = 0x74BAD0u;
            goto label_74bad0;
        }
    }
    ctx->pc = 0x74BA88u;
    // 0x74ba88: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74ba88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74ba8c: 0x2447c348  addiu       $a3, $v0, -0x3CB8
    ctx->pc = 0x74ba8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951752));
    // 0x74ba90: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x74ba90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x74ba94: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x74ba94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x74ba98: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x74ba98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x74ba9c: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x74ba9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x74baa0: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x74baa0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8FC354u));
    // 0x74baa4: 0xb2840007  sdl         $a0, 0x7($s4)
    ctx->pc = 0x74baa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74baa8: 0xb6840000  sdr         $a0, 0x0($s4)
    ctx->pc = 0x74baa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74baac: 0xaa85000b  swl         $a1, 0xB($s4)
    ctx->pc = 0x74baacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bab0: 0xba850008  swr         $a1, 0x8($s4)
    ctx->pc = 0x74bab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bab4: 0xa286000c  sb          $a2, 0xC($s4)
    ctx->pc = 0x74bab4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x74bab8: 0x80e4000d  lb          $a0, 0xD($a3)
    ctx->pc = 0x74bab8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8FC355u));
    // 0x74babc: 0x80e5000e  lb          $a1, 0xE($a3)
    ctx->pc = 0x74babcu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8FC356u));
    // 0x74bac0: 0xa284000d  sb          $a0, 0xD($s4)
    ctx->pc = 0x74bac0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x74bac4: 0xa285000e  sb          $a1, 0xE($s4)
    ctx->pc = 0x74bac4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x74bac8: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x74BAC8u;
    {
        const bool branch_taken_0x74bac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BAC8u;
        // 0x74bacc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bac8) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BAD0u;
label_74bad0:
    // 0x74bad0: 0x244bc358  addiu       $t3, $v0, -0x3CA8
    ctx->pc = 0x74bad0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951768));
    // 0x74bad4: 0x69680007  ldl         $t0, 0x7($t3)
    ctx->pc = 0x74bad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74bad8: 0x6d680000  ldr         $t0, 0x0($t3)
    ctx->pc = 0x74bad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74badc: 0x6969000f  ldl         $t1, 0xF($t3)
    ctx->pc = 0x74badcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x74bae0: 0x6d690008  ldr         $t1, 0x8($t3)
    ctx->pc = 0x74bae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x74bae4: 0x696a0017  ldl         $t2, 0x17($t3)
    ctx->pc = 0x74bae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74bae8: 0x6d6a0010  ldr         $t2, 0x10($t3)
    ctx->pc = 0x74bae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74baec: 0xb2880007  sdl         $t0, 0x7($s4)
    ctx->pc = 0x74baecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74baf0: 0xb6880000  sdr         $t0, 0x0($s4)
    ctx->pc = 0x74baf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74baf4: 0xb289000f  sdl         $t1, 0xF($s4)
    ctx->pc = 0x74baf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74baf8: 0xb6890008  sdr         $t1, 0x8($s4)
    ctx->pc = 0x74baf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74bafc: 0xb28a0017  sdl         $t2, 0x17($s4)
    ctx->pc = 0x74bafcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74bb00: 0xb68a0010  sdr         $t2, 0x10($s4)
    ctx->pc = 0x74bb00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74bb04: 0x6968001f  ldl         $t0, 0x1F($t3)
    ctx->pc = 0x74bb04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74bb08: 0x6d680018  ldr         $t0, 0x18($t3)
    ctx->pc = 0x74bb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x74bb0c: 0xb288001f  sdl         $t0, 0x1F($s4)
    ctx->pc = 0x74bb0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74bb10: 0xb6880018  sdr         $t0, 0x18($s4)
    ctx->pc = 0x74bb10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74bb14: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x74BB14u;
    {
        const bool branch_taken_0x74bb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BB14u;
        // 0x74bb18: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bb14) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BB1Cu;
label_74bb1c:
    // 0x74bb1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74bb20: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74bb20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74bb24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74bb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bb28: 0x24a5c9e8  addiu       $a1, $a1, -0x3618
    ctx->pc = 0x74bb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953448));
    // 0x74bb2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74bb2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bb30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74bb30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bb34: 0x2443a600  addiu       $v1, $v0, -0x5A00
    ctx->pc = 0x74bb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74bb38: 0x806c0000  lb          $t4, 0x0($v1)
    ctx->pc = 0x74bb38u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90A600u));
    // 0x74bb3c: 0x806d0001  lb          $t5, 0x1($v1)
    ctx->pc = 0x74bb3cu;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A601u));
    // 0x74bb40: 0xa26c0000  sb          $t4, 0x0($s3)
    ctx->pc = 0x74bb40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x74bb44: 0xa26d0001  sb          $t5, 0x1($s3)
    ctx->pc = 0x74bb44u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x74bb48: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BB48u;
    SET_GPR_U32(ctx, 31, 0x74BB50u);
    ctx->pc = 0x74BB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BB48u;
    // 0x74bb4c: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BB48u, 0x74BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BB50u;
label_74bb50:
    // 0x74bb50: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74bb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74bb54:
    // 0x74bb54: 0x2467a608  addiu       $a3, $v1, -0x59F8
    ctx->pc = 0x74bb54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74bb58: 0x88e40003  lwl         $a0, 0x3($a3)
    ctx->pc = 0x74bb58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x74bb5c: 0x98e40000  lwr         $a0, 0x0($a3)
    ctx->pc = 0x74bb5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x74bb60: 0x80e50004  lb          $a1, 0x4($a3)
    ctx->pc = 0x74bb60u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x74bb64: 0xaa840003  swl         $a0, 0x3($s4)
    ctx->pc = 0x74bb64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bb68: 0xba840000  swr         $a0, 0x0($s4)
    ctx->pc = 0x74bb68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bb6c: 0xa2850004  sb          $a1, 0x4($s4)
    ctx->pc = 0x74bb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x74bb70: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x74BB70u;
    {
        const bool branch_taken_0x74bb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BB70u;
        // 0x74bb74: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bb70) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BB78u;
label_74bb78:
    // 0x74bb78: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74bb7c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74bb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74bb80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74bb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bb84: 0x24a5ca18  addiu       $a1, $a1, -0x35E8
    ctx->pc = 0x74bb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953496));
    // 0x74bb88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74bb88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bb8c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74bb8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bb90: 0x244ca600  addiu       $t4, $v0, -0x5A00
    ctx->pc = 0x74bb90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74bb94: 0x81890000  lb          $t1, 0x0($t4)
    ctx->pc = 0x74bb94u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90A600u));
    // 0x74bb98: 0x818a0001  lb          $t2, 0x1($t4)
    ctx->pc = 0x74bb98u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90A601u));
    // 0x74bb9c: 0xa2690000  sb          $t1, 0x0($s3)
    ctx->pc = 0x74bb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x74bba0: 0xa26a0001  sb          $t2, 0x1($s3)
    ctx->pc = 0x74bba0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x74bba4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BBA4u;
    SET_GPR_U32(ctx, 31, 0x74BBACu);
    ctx->pc = 0x74BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BBA4u;
    // 0x74bba8: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BBA4u, 0x74BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BBACu;
label_74bbac:
    // 0x74bbac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74bbb0: 0x2464a608  addiu       $a0, $v1, -0x59F8
    ctx->pc = 0x74bbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74bbb4: 0x888d0003  lwl         $t5, 0x3($a0)
    ctx->pc = 0x74bbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 13) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 13, (int32_t)merged); }
    // 0x74bbb8: 0x988d0000  lwr         $t5, 0x0($a0)
    ctx->pc = 0x74bbb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 13) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 13) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 13, merged64); }
    // 0x74bbbc: 0x808e0004  lb          $t6, 0x4($a0)
    ctx->pc = 0x74bbbcu;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A60Cu));
    // 0x74bbc0: 0xaa8d0003  swl         $t5, 0x3($s4)
    ctx->pc = 0x74bbc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bbc4: 0xba8d0000  swr         $t5, 0x0($s4)
    ctx->pc = 0x74bbc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bbc8: 0xa28e0004  sb          $t6, 0x4($s4)
    ctx->pc = 0x74bbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 14));
    // 0x74bbcc: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x74BBCCu;
    {
        const bool branch_taken_0x74bbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BBCCu;
        // 0x74bbd0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bbcc) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BBD4u;
label_74bbd4:
    // 0x74bbd4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74bbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74bbd8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74bbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74bbdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74bbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bbe0: 0x24a5ca50  addiu       $a1, $a1, -0x35B0
    ctx->pc = 0x74bbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953552));
label_74bbe4:
    // 0x74bbe4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74bbe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bbe8: 0x244ba600  addiu       $t3, $v0, -0x5A00
    ctx->pc = 0x74bbe8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74bbec: 0x81680000  lb          $t0, 0x0($t3)
    ctx->pc = 0x74bbecu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x74bbf0: 0x81690001  lb          $t1, 0x1($t3)
    ctx->pc = 0x74bbf0u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x74bbf4: 0xa2680000  sb          $t0, 0x0($s3)
    ctx->pc = 0x74bbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x74bbf8: 0xa2690001  sb          $t1, 0x1($s3)
    ctx->pc = 0x74bbf8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x74bbfc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BBFCu;
    SET_GPR_U32(ctx, 31, 0x74BC04u);
    ctx->pc = 0x74BC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BBFCu;
    // 0x74bc00: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BBFCu, 0x74BC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BC04u;
label_74bc04:
    // 0x74bc04: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74bc08:
    // 0x74bc08: 0x2462a608  addiu       $v0, $v1, -0x59F8
    ctx->pc = 0x74bc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74bc0c: 0x884c0003  lwl         $t4, 0x3($v0)
    ctx->pc = 0x74bc0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x74bc10: 0x984c0000  lwr         $t4, 0x0($v0)
    ctx->pc = 0x74bc10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x74bc14: 0x804d0004  lb          $t5, 0x4($v0)
    ctx->pc = 0x74bc14u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x74bc18: 0xaa8c0003  swl         $t4, 0x3($s4)
    ctx->pc = 0x74bc18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bc1c: 0xba8c0000  swr         $t4, 0x0($s4)
    ctx->pc = 0x74bc1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bc20: 0xa28d0004  sb          $t5, 0x4($s4)
    ctx->pc = 0x74bc20u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 13));
    // 0x74bc24: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x74BC24u;
    {
        const bool branch_taken_0x74bc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BC24u;
        // 0x74bc28: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bc24) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BC2Cu;
label_74bc2c:
    // 0x74bc2c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74bc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74bc30: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74bc30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74bc34: 0x2448a600  addiu       $t0, $v0, -0x5A00
    ctx->pc = 0x74bc34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74bc38: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x74bc38u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A600u));
    // 0x74bc3c: 0x81060001  lb          $a2, 0x1($t0)
    ctx->pc = 0x74bc3cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90A601u));
    // 0x74bc40: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74bc40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74bc44: 0xa2660001  sb          $a2, 0x1($s3)
    ctx->pc = 0x74bc44u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x74bc48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74bc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bc4c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BC4Cu;
    SET_GPR_U32(ctx, 31, 0x74BC54u);
    ctx->pc = 0x74BC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BC4Cu;
    // 0x74bc50: 0x24a5ca78  addiu       $a1, $a1, -0x3588 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BC4Cu, 0x74BC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BC54u;
label_74bc54:
    // 0x74bc54: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x74BC54u;
    {
        const bool branch_taken_0x74bc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BC54u;
        // 0x74bc58: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bc54) {
            ctx->pc = 0x74BDD8u;
            goto label_74bdd8;
        }
    }
    ctx->pc = 0x74BC5Cu;
label_74bc5c:
    // 0x74bc5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74bc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74bc60: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74bc60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74bc64: 0x2449a600  addiu       $t1, $v0, -0x5A00
    ctx->pc = 0x74bc64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74bc68: 0x812d0000  lb          $t5, 0x0($t1)
    ctx->pc = 0x74bc68u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90A600u));
    // 0x74bc6c: 0x812e0001  lb          $t6, 0x1($t1)
    ctx->pc = 0x74bc6cu;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A601u));
    // 0x74bc70: 0xa26d0000  sb          $t5, 0x0($s3)
    ctx->pc = 0x74bc70u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x74bc74: 0xa26e0001  sb          $t6, 0x1($s3)
    ctx->pc = 0x74bc74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x74bc78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74bc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bc7c: 0x24a5ca90  addiu       $a1, $a1, -0x3570
    ctx->pc = 0x74bc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953616));
    // 0x74bc80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74bc80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bc84: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74bc84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bc88: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BC88u;
    SET_GPR_U32(ctx, 31, 0x74BC90u);
    ctx->pc = 0x74BC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BC88u;
    // 0x74bc8c: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BC88u, 0x74BC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BC90u;
label_74bc90:
    // 0x74bc90: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74bc94: 0x246dcb50  addiu       $t5, $v1, -0x34B0
    ctx->pc = 0x74bc94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953808));
    // 0x74bc98: 0x69aa0007  ldl         $t2, 0x7($t5)
    ctx->pc = 0x74bc98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x74bc9c: 0x6daa0000  ldr         $t2, 0x0($t5)
    ctx->pc = 0x74bc9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x74bca0: 0x69ab000f  ldl         $t3, 0xF($t5)
    ctx->pc = 0x74bca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x74bca4: 0x6dab0008  ldr         $t3, 0x8($t5)
    ctx->pc = 0x74bca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x74bca8: 0x89ac0013  lwl         $t4, 0x13($t5)
    ctx->pc = 0x74bca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x74bcac: 0x99ac0010  lwr         $t4, 0x10($t5)
    ctx->pc = 0x74bcacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x74bcb0: 0xb28a0007  sdl         $t2, 0x7($s4)
    ctx->pc = 0x74bcb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74bcb4: 0xb68a0000  sdr         $t2, 0x0($s4)
    ctx->pc = 0x74bcb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74bcb8: 0xb28b000f  sdl         $t3, 0xF($s4)
    ctx->pc = 0x74bcb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74bcbc: 0xb68b0008  sdr         $t3, 0x8($s4)
    ctx->pc = 0x74bcbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x74bcc0: 0xaa8c0013  swl         $t4, 0x13($s4)
    ctx->pc = 0x74bcc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bcc4: 0xba8c0010  swr         $t4, 0x10($s4)
    ctx->pc = 0x74bcc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bcc8: 0x81aa0014  lb          $t2, 0x14($t5)
    ctx->pc = 0x74bcc8u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x8FCB64u));
    // 0x74bccc: 0x81ab0015  lb          $t3, 0x15($t5)
    ctx->pc = 0x74bcccu;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x8FCB65u));
    // 0x74bcd0: 0x81ac0016  lb          $t4, 0x16($t5)
    ctx->pc = 0x74bcd0u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x8FCB66u));
    // 0x74bcd4: 0xa28a0014  sb          $t2, 0x14($s4)
    ctx->pc = 0x74bcd4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 20), (uint8_t)GPR_U32(ctx, 10));
    // 0x74bcd8: 0xa28b0015  sb          $t3, 0x15($s4)
    ctx->pc = 0x74bcd8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 21), (uint8_t)GPR_U32(ctx, 11));
    // 0x74bcdc: 0xa28c0016  sb          $t4, 0x16($s4)
    ctx->pc = 0x74bcdcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 22), (uint8_t)GPR_U32(ctx, 12));
    // 0x74bce0: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x74BCE0u;
    {
        const bool branch_taken_0x74bce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BCE0u;
        // 0x74bce4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bce0) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BCE8u;
label_74bce8:
    // 0x74bce8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74bce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74bcec: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74bcecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74bcf0: 0x244aa600  addiu       $t2, $v0, -0x5A00
    ctx->pc = 0x74bcf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74bcf4: 0x814e0000  lb          $t6, 0x0($t2)
    ctx->pc = 0x74bcf4u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x90A600u));
    // 0x74bcf8: 0x81430001  lb          $v1, 0x1($t2)
    ctx->pc = 0x74bcf8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90A601u));
    // 0x74bcfc: 0xa26e0000  sb          $t6, 0x0($s3)
    ctx->pc = 0x74bcfcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x74bd00: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x74bd00u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x74bd04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74bd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bd08: 0x24a5cb68  addiu       $a1, $a1, -0x3498
    ctx->pc = 0x74bd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953832));
label_74bd0c:
    // 0x74bd0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74bd0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bd10: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74bd10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bd14: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BD14u;
    SET_GPR_U32(ctx, 31, 0x74BD1Cu);
    ctx->pc = 0x74BD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BD14u;
    // 0x74bd18: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BD14u, 0x74BD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BD1Cu;
label_74bd1c:
    // 0x74bd1c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74bd20:
    // 0x74bd20: 0x246ea608  addiu       $t6, $v1, -0x59F8
    ctx->pc = 0x74bd20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74bd24: 0x89cb0003  lwl         $t3, 0x3($t6)
    ctx->pc = 0x74bd24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x74bd28: 0x99cb0000  lwr         $t3, 0x0($t6)
    ctx->pc = 0x74bd28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x74bd2c: 0x81cc0004  lb          $t4, 0x4($t6)
    ctx->pc = 0x74bd2cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x74bd30: 0xaa8b0003  swl         $t3, 0x3($s4)
    ctx->pc = 0x74bd30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bd34: 0xba8b0000  swr         $t3, 0x0($s4)
    ctx->pc = 0x74bd34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bd38: 0xa28c0004  sb          $t4, 0x4($s4)
    ctx->pc = 0x74bd38u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 12));
    // 0x74bd3c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x74BD3Cu;
    {
        const bool branch_taken_0x74bd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BD3Cu;
        // 0x74bd40: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bd3c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BD44u;
label_74bd44:
    // 0x74bd44: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x74BD44u;
    SET_GPR_U32(ctx, 31, 0x74BD4Cu);
    ctx->pc = 0x74BD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BD44u;
    // 0x74bd48: 0x24040081  addiu       $a0, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x74BD44u, 0x74BD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BD4Cu;
label_74bd4c:
    // 0x74bd4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74bd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74bd50: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x74BD50u;
    {
        const bool branch_taken_0x74bd50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x74BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BD50u;
        // 0x74bd54: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bd50) {
            ctx->pc = 0x74BDACu;
            goto label_74bdac;
        }
    }
    ctx->pc = 0x74BD58u;
    // 0x74bd58: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74bd58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74bd5c: 0x2449a600  addiu       $t1, $v0, -0x5A00
    ctx->pc = 0x74bd5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74bd60: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x74bd60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x74bd64: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x74bd64u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x74bd68: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x74bd68u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74bd6c: 0xa2670001  sb          $a3, 0x1($s3)
    ctx->pc = 0x74bd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x74bd70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74bd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bd74: 0x24a5c090  addiu       $a1, $a1, -0x3F70
    ctx->pc = 0x74bd74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951056));
    // 0x74bd78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74bd78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_74bd7c:
    // 0x74bd7c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BD7Cu;
    SET_GPR_U32(ctx, 31, 0x74BD84u);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BD7Cu, 0x74BD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BD84u;
label_74bd84:
    // 0x74bd84: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74bd84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74bd88:
    // 0x74bd88: 0x246da608  addiu       $t5, $v1, -0x59F8
    ctx->pc = 0x74bd88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74bd8c: 0x89aa0003  lwl         $t2, 0x3($t5)
    ctx->pc = 0x74bd8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x74bd90: 0x99aa0000  lwr         $t2, 0x0($t5)
    ctx->pc = 0x74bd90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x74bd94: 0x81ab0004  lb          $t3, 0x4($t5)
    ctx->pc = 0x74bd94u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x74bd98: 0xaa8a0003  swl         $t2, 0x3($s4)
    ctx->pc = 0x74bd98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bd9c: 0xba8a0000  swr         $t2, 0x0($s4)
    ctx->pc = 0x74bd9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bda0: 0xa28b0004  sb          $t3, 0x4($s4)
    ctx->pc = 0x74bda0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 11));
    // 0x74bda4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x74BDA4u;
    {
        const bool branch_taken_0x74bda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BDA4u;
        // 0x74bda8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bda4) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BDACu;
label_74bdac:
    // 0x74bdac: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74bdacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74bdb0: 0x2448a600  addiu       $t0, $v0, -0x5A00
    ctx->pc = 0x74bdb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74bdb4: 0x810e0000  lb          $t6, 0x0($t0)
    ctx->pc = 0x74bdb4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x74bdb8: 0x81030001  lb          $v1, 0x1($t0)
    ctx->pc = 0x74bdb8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x74bdbc: 0xa26e0000  sb          $t6, 0x0($s3)
    ctx->pc = 0x74bdbcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x74bdc0: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x74bdc0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x74bdc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74bdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bdc8: 0x24a5cba8  addiu       $a1, $a1, -0x3458
    ctx->pc = 0x74bdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953896));
    // 0x74bdcc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BDCCu;
    SET_GPR_U32(ctx, 31, 0x74BDD4u);
    ctx->pc = 0x74BDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BDCCu;
    // 0x74bdd0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BDCCu, 0x74BDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BDD4u;
label_74bdd4:
    // 0x74bdd4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74bdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74bdd8:
    // 0x74bdd8: 0x246ca608  addiu       $t4, $v1, -0x59F8
    ctx->pc = 0x74bdd8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74bddc: 0x89890003  lwl         $t1, 0x3($t4)
    ctx->pc = 0x74bddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x74bde0: 0x99890000  lwr         $t1, 0x0($t4)
    ctx->pc = 0x74bde0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x74bde4: 0x818a0004  lb          $t2, 0x4($t4)
    ctx->pc = 0x74bde4u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x74bde8: 0xaa890003  swl         $t1, 0x3($s4)
    ctx->pc = 0x74bde8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bdec: 0xba890000  swr         $t1, 0x0($s4)
    ctx->pc = 0x74bdecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bdf0: 0xa28a0004  sb          $t2, 0x4($s4)
    ctx->pc = 0x74bdf0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 10));
    // 0x74bdf4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x74BDF4u;
    {
        const bool branch_taken_0x74bdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BDF4u;
        // 0x74bdf8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bdf4) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BDFCu;
label_74bdfc:
    // 0x74bdfc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x74BDFCu;
    SET_GPR_U32(ctx, 31, 0x74BE04u);
    ctx->pc = 0x74BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BDFCu;
    // 0x74be00: 0x24040081  addiu       $a0, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x74BDFCu, 0x74BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BE04u;
label_74be04:
    // 0x74be04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74be04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74be08: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x74BE08u;
    {
        const bool branch_taken_0x74be08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x74BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BE08u;
        // 0x74be0c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74be08) {
            ctx->pc = 0x74BE64u;
            goto label_74be64;
        }
    }
    ctx->pc = 0x74BE10u;
    // 0x74be10: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74be10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74be14: 0x2448a600  addiu       $t0, $v0, -0x5A00
    ctx->pc = 0x74be14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74be18: 0x810d0000  lb          $t5, 0x0($t0)
    ctx->pc = 0x74be18u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x74be1c: 0x810e0001  lb          $t6, 0x1($t0)
    ctx->pc = 0x74be1cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x74be20: 0xa26d0000  sb          $t5, 0x0($s3)
    ctx->pc = 0x74be20u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x74be24: 0xa26e0001  sb          $t6, 0x1($s3)
    ctx->pc = 0x74be24u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x74be28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74be28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74be2c: 0x24a5c0d0  addiu       $a1, $a1, -0x3F30
    ctx->pc = 0x74be2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951120));
    // 0x74be30: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x74be30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74be34: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BE34u;
    SET_GPR_U32(ctx, 31, 0x74BE3Cu);
    ctx->pc = 0x74BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BE34u;
    // 0x74be38: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BE34u, 0x74BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BE3Cu;
label_74be3c:
    // 0x74be3c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74be3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74be40: 0x246ca618  addiu       $t4, $v1, -0x59E8
    ctx->pc = 0x74be40u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944280));
    // 0x74be44: 0x89890003  lwl         $t1, 0x3($t4)
    ctx->pc = 0x74be44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x74be48: 0x99890000  lwr         $t1, 0x0($t4)
    ctx->pc = 0x74be48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x74be4c: 0x818a0004  lb          $t2, 0x4($t4)
    ctx->pc = 0x74be4cu;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90A61Cu));
    // 0x74be50: 0xaa890003  swl         $t1, 0x3($s4)
    ctx->pc = 0x74be50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74be54: 0xba890000  swr         $t1, 0x0($s4)
    ctx->pc = 0x74be54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74be58: 0xa28a0004  sb          $t2, 0x4($s4)
    ctx->pc = 0x74be58u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 10));
    // 0x74be5c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x74BE5Cu;
    {
        const bool branch_taken_0x74be5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BE5Cu;
        // 0x74be60: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74be5c) {
            ctx->pc = 0x74BEB0u;
            goto label_74beb0;
        }
    }
    ctx->pc = 0x74BE64u;
label_74be64:
    // 0x74be64: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74be64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74be68: 0x2447a600  addiu       $a3, $v0, -0x5A00
    ctx->pc = 0x74be68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x74be6c: 0x80ed0000  lb          $t5, 0x0($a3)
    ctx->pc = 0x74be6cu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x74be70: 0x80ee0001  lb          $t6, 0x1($a3)
    ctx->pc = 0x74be70u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x74be74: 0xa26d0000  sb          $t5, 0x0($s3)
    ctx->pc = 0x74be74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x74be78: 0xa26e0001  sb          $t6, 0x1($s3)
    ctx->pc = 0x74be78u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x74be7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74be7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74be80: 0x24a5cba8  addiu       $a1, $a1, -0x3458
    ctx->pc = 0x74be80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953896));
    // 0x74be84: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x74BE84u;
    SET_GPR_U32(ctx, 31, 0x74BE8Cu);
    ctx->pc = 0x74BE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BE84u;
    // 0x74be88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x74BE84u, 0x74BE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BE8Cu;
label_74be8c:
    // 0x74be8c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74be8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74be90:
    // 0x74be90: 0x246ba608  addiu       $t3, $v1, -0x59F8
    ctx->pc = 0x74be90u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944264));
    // 0x74be94: 0x89680003  lwl         $t0, 0x3($t3)
    ctx->pc = 0x74be94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x74be98: 0x99680000  lwr         $t0, 0x0($t3)
    ctx->pc = 0x74be98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x74be9c: 0x81690004  lb          $t1, 0x4($t3)
    ctx->pc = 0x74be9cu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x74bea0: 0xaa880003  swl         $t0, 0x3($s4)
    ctx->pc = 0x74bea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bea4: 0xba880000  swr         $t0, 0x0($s4)
    ctx->pc = 0x74bea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74bea8: 0xa2890004  sb          $t1, 0x4($s4)
    ctx->pc = 0x74bea8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 9));
label_74beac:
    // 0x74beac: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x74beacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_74beb0:
    // 0x74beb0: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x74beb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x74beb4: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x74beb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x74beb8: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x74beb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x74bebc: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x74bebcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x74bec0: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x74bec0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x74bec4: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x74bec4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x74bec8: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x74bec8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x74becc: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x74beccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x74bed0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x74bed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x74bed4: 0x3e00008  jr          $ra
    ctx->pc = 0x74BED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74BED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BED4u;
        // 0x74bed8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74BED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74BEDCu;
    // 0x74bedc: 0x0  nop
    ctx->pc = 0x74bedcu;
    // NOP
}
