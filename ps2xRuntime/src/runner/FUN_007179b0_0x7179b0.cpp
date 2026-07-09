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

// Function: FUN_007179b0
// Address: 0x7179b0 - 0x717b78
void FUN_007179b0_0x7179b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007179b0_0x7179b0");
#endif

    switch (ctx->pc) {
        case 0x717ab4u: goto label_717ab4;
        case 0x717ac0u: goto label_717ac0;
        case 0x717accu: goto label_717acc;
        case 0x717ad8u: goto label_717ad8;
        case 0x717ae4u: goto label_717ae4;
        case 0x717af0u: goto label_717af0;
        case 0x717afcu: goto label_717afc;
        case 0x717b08u: goto label_717b08;
        case 0x717b18u: goto label_717b18;
        case 0x717b28u: goto label_717b28;
        case 0x717b40u: goto label_717b40;
        case 0x717b4cu: goto label_717b4c;
        default: break;
    }

    ctx->pc = 0x7179b0u;

    // 0x7179b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7179b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7179b4: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x7179b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7179b8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7179b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7179bc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7179bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7179c0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7179c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7179c4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7179c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7179c8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7179c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7179cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7179ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7179d0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7179d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7179d4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7179d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7179d8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7179D8u;
    {
        const bool branch_taken_0x7179d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7179DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7179D8u;
        // 0x7179dc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7179d8) {
            ctx->pc = 0x717A8Cu;
            goto label_717a8c;
        }
    }
    ctx->pc = 0x7179E0u;
    // 0x7179e0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7179e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7179e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7179e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7179e8: 0x244260a0  addiu       $v0, $v0, 0x60A0
    ctx->pc = 0x7179e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24736));
    // 0x7179ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7179ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7179f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7179f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7179f4: 0x800008  jr          $a0
    ctx->pc = 0x7179F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7179FCu: goto label_7179fc;
            case 0x717A20u: goto label_717a20;
            case 0x717A44u: goto label_717a44;
            case 0x717A68u: goto label_717a68;
            case 0x717A8Cu: goto label_717a8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7179F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7179FCu;
label_7179fc:
    // 0x7179fc: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x7179fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x717a00: 0x24170091  addiu       $s7, $zero, 0x91
    ctx->pc = 0x717a00u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    // 0x717a04: 0x24160092  addiu       $s6, $zero, 0x92
    ctx->pc = 0x717a04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x717a08: 0x24150093  addiu       $s5, $zero, 0x93
    ctx->pc = 0x717a08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x717a0c: 0x24140094  addiu       $s4, $zero, 0x94
    ctx->pc = 0x717a0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x717a10: 0x24130095  addiu       $s3, $zero, 0x95
    ctx->pc = 0x717a10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x717a14: 0x24120096  addiu       $s2, $zero, 0x96
    ctx->pc = 0x717a14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x717a18: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x717A18u;
    {
        const bool branch_taken_0x717a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717A18u;
        // 0x717a1c: 0x24100097  addiu       $s0, $zero, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717a18) {
            ctx->pc = 0x717AACu;
            goto label_717aac;
        }
    }
    ctx->pc = 0x717A20u;
label_717a20:
    // 0x717a20: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x717a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x717a24: 0x24170099  addiu       $s7, $zero, 0x99
    ctx->pc = 0x717a24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x717a28: 0x2416009a  addiu       $s6, $zero, 0x9A
    ctx->pc = 0x717a28u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x717a2c: 0x2415009b  addiu       $s5, $zero, 0x9B
    ctx->pc = 0x717a2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x717a30: 0x2414009c  addiu       $s4, $zero, 0x9C
    ctx->pc = 0x717a30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x717a34: 0x2413009d  addiu       $s3, $zero, 0x9D
    ctx->pc = 0x717a34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    // 0x717a38: 0x2412009e  addiu       $s2, $zero, 0x9E
    ctx->pc = 0x717a38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x717a3c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x717A3Cu;
    {
        const bool branch_taken_0x717a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717A3Cu;
        // 0x717a40: 0x2410009f  addiu       $s0, $zero, 0x9F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717a3c) {
            ctx->pc = 0x717AACu;
            goto label_717aac;
        }
    }
    ctx->pc = 0x717A44u;
label_717a44:
    // 0x717a44: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x717a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x717a48: 0x241700a1  addiu       $s7, $zero, 0xA1
    ctx->pc = 0x717a48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x717a4c: 0x241600a2  addiu       $s6, $zero, 0xA2
    ctx->pc = 0x717a4cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x717a50: 0x241500a3  addiu       $s5, $zero, 0xA3
    ctx->pc = 0x717a50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x717a54: 0x241400a4  addiu       $s4, $zero, 0xA4
    ctx->pc = 0x717a54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x717a58: 0x241300a5  addiu       $s3, $zero, 0xA5
    ctx->pc = 0x717a58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x717a5c: 0x241200a6  addiu       $s2, $zero, 0xA6
    ctx->pc = 0x717a5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x717a60: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x717A60u;
    {
        const bool branch_taken_0x717a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717A60u;
        // 0x717a64: 0x241000a7  addiu       $s0, $zero, 0xA7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717a60) {
            ctx->pc = 0x717AACu;
            goto label_717aac;
        }
    }
    ctx->pc = 0x717A68u;
label_717a68:
    // 0x717a68: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x717a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x717a6c: 0x241700a9  addiu       $s7, $zero, 0xA9
    ctx->pc = 0x717a6cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x717a70: 0x241600aa  addiu       $s6, $zero, 0xAA
    ctx->pc = 0x717a70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x717a74: 0x241500ab  addiu       $s5, $zero, 0xAB
    ctx->pc = 0x717a74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x717a78: 0x241400ac  addiu       $s4, $zero, 0xAC
    ctx->pc = 0x717a78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x717a7c: 0x241300ad  addiu       $s3, $zero, 0xAD
    ctx->pc = 0x717a7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x717a80: 0x241200ae  addiu       $s2, $zero, 0xAE
    ctx->pc = 0x717a80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x717a84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x717A84u;
    {
        const bool branch_taken_0x717a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717A84u;
        // 0x717a88: 0x241000af  addiu       $s0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717a84) {
            ctx->pc = 0x717AACu;
            goto label_717aac;
        }
    }
    ctx->pc = 0x717A8Cu;
label_717a8c:
    // 0x717a8c: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x717a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x717a90: 0x2417003a  addiu       $s7, $zero, 0x3A
    ctx->pc = 0x717a90u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x717a94: 0x2416003b  addiu       $s6, $zero, 0x3B
    ctx->pc = 0x717a94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x717a98: 0x2415003c  addiu       $s5, $zero, 0x3C
    ctx->pc = 0x717a98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x717a9c: 0x2414003d  addiu       $s4, $zero, 0x3D
    ctx->pc = 0x717a9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x717aa0: 0x2413003e  addiu       $s3, $zero, 0x3E
    ctx->pc = 0x717aa0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x717aa4: 0x2412003f  addiu       $s2, $zero, 0x3F
    ctx->pc = 0x717aa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x717aa8: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x717aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_717aac:
    // 0x717aac: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x717AACu;
    SET_GPR_U32(ctx, 31, 0x717AB4u);
    ctx->pc = 0x717AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717AACu;
    // 0x717ab0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x717AACu, 0x717AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717AB4u;
label_717ab4:
    // 0x717ab4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x717ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x717ab8: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x717AB8u;
    SET_GPR_U32(ctx, 31, 0x717AC0u);
    ctx->pc = 0x717ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717AB8u;
    // 0x717abc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x717AB8u, 0x717AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717AC0u;
label_717ac0:
    // 0x717ac0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x717ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x717ac4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x717AC4u;
    SET_GPR_U32(ctx, 31, 0x717ACCu);
    ctx->pc = 0x717AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717AC4u;
    // 0x717ac8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x717AC4u, 0x717ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717ACCu;
label_717acc:
    // 0x717acc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x717accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x717ad0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x717AD0u;
    SET_GPR_U32(ctx, 31, 0x717AD8u);
    ctx->pc = 0x717AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717AD0u;
    // 0x717ad4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x717AD0u, 0x717AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717AD8u;
label_717ad8:
    // 0x717ad8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x717ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x717adc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x717ADCu;
    SET_GPR_U32(ctx, 31, 0x717AE4u);
    ctx->pc = 0x717AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717ADCu;
    // 0x717ae0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x717ADCu, 0x717AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717AE4u;
label_717ae4:
    // 0x717ae4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x717ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x717ae8: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x717AE8u;
    SET_GPR_U32(ctx, 31, 0x717AF0u);
    ctx->pc = 0x717AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717AE8u;
    // 0x717aec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x717AE8u, 0x717AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717AF0u;
label_717af0:
    // 0x717af0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x717af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x717af4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x717AF4u;
    SET_GPR_U32(ctx, 31, 0x717AFCu);
    ctx->pc = 0x717AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717AF4u;
    // 0x717af8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x717AF4u, 0x717AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717AFCu;
label_717afc:
    // 0x717afc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x717afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717b00: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x717B00u;
    SET_GPR_U32(ctx, 31, 0x717B08u);
    ctx->pc = 0x717B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717B00u;
    // 0x717b04: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x717B00u, 0x717B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717B08u;
label_717b08:
    // 0x717b08: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x717b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x717b0c: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x717b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717b10: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x717b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x717b14: 0x0  nop
    ctx->pc = 0x717b14u;
    // NOP
label_717b18:
    // 0x717b18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x717b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717b1c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x717b1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x717b20: 0xc1c5d7e  jal         func_7175F8
    ctx->pc = 0x717B20u;
    SET_GPR_U32(ctx, 31, 0x717B28u);
    ctx->pc = 0x717B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717B20u;
    // 0x717b24: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7175F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7175F8u, 0x717B20u, 0x717B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717B28u;
label_717b28:
    // 0x717b28: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x717b28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x717b2c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x717B2Cu;
    {
        const bool branch_taken_0x717b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x717b2c) {
            ctx->pc = 0x717B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717B2Cu;
            // 0x717b30: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_717b18;
        }
    }
    ctx->pc = 0x717B34u;
    // 0x717b34: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x717b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x717b38: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x717B38u;
    SET_GPR_U32(ctx, 31, 0x717B40u);
    ctx->pc = 0x717B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717B38u;
    // 0x717b3c: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x717B38u, 0x717B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717B40u;
label_717b40:
    // 0x717b40: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x717b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x717b44: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x717B44u;
    SET_GPR_U32(ctx, 31, 0x717B4Cu);
    ctx->pc = 0x717B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717B44u;
    // 0x717b48: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x717B44u, 0x717B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717B4Cu;
label_717b4c:
    // 0x717b4c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x717b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x717b50: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x717b50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x717b54: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x717b54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x717b58: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x717b58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x717b5c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x717b5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x717b60: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x717b60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x717b64: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x717b64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x717b68: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x717b68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x717b6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x717b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x717b70: 0x3e00008  jr          $ra
    ctx->pc = 0x717B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717B70u;
        // 0x717b74: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717B78u;
}
