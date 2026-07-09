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

// Function: sub_002C4088
// Address: 0x2c4088 - 0x2c47f0
void sub_002C4088_0x2c4088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4088_0x2c4088");
#endif

    switch (ctx->pc) {
        case 0x2c40b0u: goto label_2c40b0;
        case 0x2c40c4u: goto label_2c40c4;
        case 0x2c40dcu: goto label_2c40dc;
        case 0x2c40f0u: goto label_2c40f0;
        case 0x2c40f8u: goto label_2c40f8;
        case 0x2c4150u: goto label_2c4150;
        case 0x2c4158u: goto label_2c4158;
        case 0x2c4160u: goto label_2c4160;
        case 0x2c418cu: goto label_2c418c;
        case 0x2c4194u: goto label_2c4194;
        case 0x2c419cu: goto label_2c419c;
        case 0x2c41ccu: goto label_2c41cc;
        case 0x2c41dcu: goto label_2c41dc;
        case 0x2c41f4u: goto label_2c41f4;
        case 0x2c4204u: goto label_2c4204;
        case 0x2c4214u: goto label_2c4214;
        case 0x2c4218u: goto label_2c4218;
        case 0x2c4224u: goto label_2c4224;
        case 0x2c423cu: goto label_2c423c;
        case 0x2c42a8u: goto label_2c42a8;
        case 0x2c42b0u: goto label_2c42b0;
        case 0x2c42c8u: goto label_2c42c8;
        case 0x2c42d0u: goto label_2c42d0;
        case 0x2c42e0u: goto label_2c42e0;
        case 0x2c4310u: goto label_2c4310;
        case 0x2c4318u: goto label_2c4318;
        case 0x2c4320u: goto label_2c4320;
        case 0x2c4370u: goto label_2c4370;
        case 0x2c4378u: goto label_2c4378;
        case 0x2c43ccu: goto label_2c43cc;
        case 0x2c43d4u: goto label_2c43d4;
        case 0x2c43dcu: goto label_2c43dc;
        case 0x2c4414u: goto label_2c4414;
        case 0x2c4430u: goto label_2c4430;
        case 0x2c4464u: goto label_2c4464;
        case 0x2c4478u: goto label_2c4478;
        case 0x2c4488u: goto label_2c4488;
        case 0x2c4494u: goto label_2c4494;
        case 0x2c44c8u: goto label_2c44c8;
        case 0x2c44d0u: goto label_2c44d0;
        case 0x2c44e0u: goto label_2c44e0;
        case 0x2c44f0u: goto label_2c44f0;
        case 0x2c4518u: goto label_2c4518;
        case 0x2c4538u: goto label_2c4538;
        case 0x2c454cu: goto label_2c454c;
        case 0x2c455cu: goto label_2c455c;
        case 0x2c456cu: goto label_2c456c;
        case 0x2c4588u: goto label_2c4588;
        case 0x2c45b0u: goto label_2c45b0;
        case 0x2c45c8u: goto label_2c45c8;
        case 0x2c45d0u: goto label_2c45d0;
        case 0x2c4638u: goto label_2c4638;
        case 0x2c4640u: goto label_2c4640;
        case 0x2c4648u: goto label_2c4648;
        case 0x2c46bcu: goto label_2c46bc;
        case 0x2c46c8u: goto label_2c46c8;
        case 0x2c46d4u: goto label_2c46d4;
        case 0x2c46f0u: goto label_2c46f0;
        case 0x2c4720u: goto label_2c4720;
        case 0x2c472cu: goto label_2c472c;
        case 0x2c4738u: goto label_2c4738;
        case 0x2c4744u: goto label_2c4744;
        case 0x2c4764u: goto label_2c4764;
        case 0x2c4770u: goto label_2c4770;
        case 0x2c4790u: goto label_2c4790;
        case 0x2c47acu: goto label_2c47ac;
        case 0x2c47c0u: goto label_2c47c0;
        case 0x2c47c8u: goto label_2c47c8;
        default: break;
    }

    ctx->pc = 0x2c4088u;

label_2c4088:
    // 0x2c4088: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c4088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c408c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c408cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4090: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c4090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c4094: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c4094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4098: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c4098u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c409c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c409cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c40a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c40a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c40a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c40a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c40a8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2C40A8u;
    SET_GPR_U32(ctx, 31, 0x2C40B0u);
    ctx->pc = 0x2C40ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C40A8u;
    // 0x2c40ac: 0x24040e40  addiu       $a0, $zero, 0xE40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C40A8u, 0x2C40B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C40B0u;
label_2c40b0:
    // 0x2c40b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c40b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c40b4: 0x24040208  addiu       $a0, $zero, 0x208
    ctx->pc = 0x2c40b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x2c40b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c40b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c40bc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2C40BCu;
    SET_GPR_U32(ctx, 31, 0x2C40C4u);
    ctx->pc = 0x2C40C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C40BCu;
    // 0x2c40c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C40BCu, 0x2C40C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C40C4u;
label_2c40c4:
    // 0x2c40c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c40c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c40c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c40c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c40cc: 0x24050e40  addiu       $a1, $zero, 0xE40
    ctx->pc = 0x2c40ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    // 0x2c40d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c40d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c40d4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2C40D4u;
    SET_GPR_U32(ctx, 31, 0x2C40DCu);
    ctx->pc = 0x2C40D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C40D4u;
    // 0x2c40d8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2C40D4u, 0x2C40DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C40DCu;
label_2c40dc:
    // 0x2c40dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c40dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c40e0: 0x24050208  addiu       $a1, $zero, 0x208
    ctx->pc = 0x2c40e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x2c40e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c40e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c40e8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2C40E8u;
    SET_GPR_U32(ctx, 31, 0x2C40F0u);
    ctx->pc = 0x2C40ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C40E8u;
    // 0x2c40ec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2C40E8u, 0x2C40F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C40F0u;
label_2c40f0:
    // 0x2c40f0: 0xc0b0fc0  jal         func_2C3F00
    ctx->pc = 0x2C40F0u;
    SET_GPR_U32(ctx, 31, 0x2C40F8u);
    ctx->pc = 0x2C40F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C40F0u;
    // 0x2c40f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3F00u, 0x2C40F0u, 0x2C40F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C40F8u;
label_2c40f8:
    // 0x2c40f8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2c40f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c40fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2c40fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4104: 0xac910000  sw          $s1, 0x0($a0)
    ctx->pc = 0x2c4104u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
    // 0x2c4108: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c4108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c410c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c410cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c4110: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c4110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4114: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x2c4114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x2c4118: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c4118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c411c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C411Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C411Cu;
        // 0x2c4120: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C411Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4124u;
    // 0x2c4124: 0x0  nop
    ctx->pc = 0x2c4124u;
    // NOP
    // 0x2c4128: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c4128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c412c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c4130: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c4130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c4134: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c4134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c4138: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c4138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c413c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c413cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c4140: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c4140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c4144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4148: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4148u;
    SET_GPR_U32(ctx, 31, 0x2C4150u);
    ctx->pc = 0x2C414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4148u;
    // 0x2c414c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4148u, 0x2C4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4150u;
label_2c4150:
    // 0x2c4150: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4150u;
    SET_GPR_U32(ctx, 31, 0x2C4158u);
    ctx->pc = 0x2C4154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4150u;
    // 0x2c4154: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4150u, 0x2C4158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4158u;
label_2c4158:
    // 0x2c4158: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4158u;
    SET_GPR_U32(ctx, 31, 0x2C4160u);
    ctx->pc = 0x2C415Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4158u;
    // 0x2c415c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4158u, 0x2C4160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4160u;
label_2c4160:
    // 0x2c4160: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4160u;
    {
        const bool branch_taken_0x2c4160 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4160u;
        // 0x2c4164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4160) {
            ctx->pc = 0x2C417Cu;
            goto label_2c417c;
        }
    }
    ctx->pc = 0x2C4168u;
    // 0x2c4168: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2c4168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2c416c: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c416cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4170: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4174: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4178: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c417c:
    // 0x2c417c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2C417Cu;
    {
        const bool branch_taken_0x2c417c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c417c) {
            ctx->pc = 0x2C4234u;
            goto label_2c4234;
        }
    }
    ctx->pc = 0x2C4184u;
    // 0x2c4184: 0xc0b0fce  jal         func_2C3F38
    ctx->pc = 0x2C4184u;
    SET_GPR_U32(ctx, 31, 0x2C418Cu);
    ctx->pc = 0x2C3F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3F38u, 0x2C4184u, 0x2C418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C418Cu;
label_2c418c:
    // 0x2c418c: 0xc0b0fa6  jal         func_2C3E98
    ctx->pc = 0x2C418Cu;
    SET_GPR_U32(ctx, 31, 0x2C4194u);
    ctx->pc = 0x2C4190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C418Cu;
    // 0x2c4190: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3E98u, 0x2C418Cu, 0x2C4194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4194u;
label_2c4194:
    // 0x2c4194: 0xc0b1022  jal         func_2C4088
    ctx->pc = 0x2C4194u;
    SET_GPR_U32(ctx, 31, 0x2C419Cu);
    ctx->pc = 0x2C4198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4194u;
    // 0x2c4198: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4088u;
    goto label_2c4088;
    ctx->pc = 0x2C419Cu;
label_2c419c:
    // 0x2c419c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2c419cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41a0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2c41a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2c41a4: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c41a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c41a8: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c41a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c41ac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C41ACu;
    {
        const bool branch_taken_0x2c41ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C41B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C41ACu;
        // 0x2c41b0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c41ac) {
            ctx->pc = 0x2C41BCu;
            goto label_2c41bc;
        }
    }
    ctx->pc = 0x2C41B4u;
    // 0x2c41b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C41B4u;
    {
        const bool branch_taken_0x2c41b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C41B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C41B4u;
        // 0x2c41b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c41b4) {
            ctx->pc = 0x2C41C4u;
            goto label_2c41c4;
        }
    }
    ctx->pc = 0x2C41BCu;
label_2c41bc:
    // 0x2c41bc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c41bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c41c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c41c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c41c4:
    // 0x2c41c4: 0xc160b80  jal         func_582E00
    ctx->pc = 0x2C41C4u;
    SET_GPR_U32(ctx, 31, 0x2C41CCu);
    ctx->pc = 0x582E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582E00u, 0x2C41C4u, 0x2C41CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C41CCu;
label_2c41cc:
    // 0x2c41cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c41ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c41d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41d4: 0xc14e5f8  jal         func_5397E0
    ctx->pc = 0x2C41D4u;
    SET_GPR_U32(ctx, 31, 0x2C41DCu);
    ctx->pc = 0x2C41D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C41D4u;
    // 0x2c41d8: 0x263001fc  addiu       $s0, $s1, 0x1FC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5397E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5397E0u, 0x2C41D4u, 0x2C41DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C41DCu;
label_2c41dc:
    // 0x2c41dc: 0x263201e4  addiu       $s2, $s1, 0x1E4
    ctx->pc = 0x2c41dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 484));
    // 0x2c41e0: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x2c41e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x2c41e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c41e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41e8: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x2c41e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
    // 0x2c41ec: 0xc14e5ec  jal         func_5397B0
    ctx->pc = 0x2C41ECu;
    SET_GPR_U32(ctx, 31, 0x2C41F4u);
    ctx->pc = 0x2C41F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C41ECu;
    // 0x2c41f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5397B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5397B0u, 0x2C41ECu, 0x2C41F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C41F4u;
label_2c41f4:
    // 0x2c41f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c41f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c41f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c41f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c41fc: 0xc204702  jal         func_811C08
    ctx->pc = 0x2C41FCu;
    SET_GPR_U32(ctx, 31, 0x2C4204u);
    ctx->pc = 0x2C4200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C41FCu;
    // 0x2c4200: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C41FCu, 0x2C4204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4204u;
label_2c4204:
    // 0x2c4204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4208: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c4208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c420c: 0xc204702  jal         func_811C08
    ctx->pc = 0x2C420Cu;
    SET_GPR_U32(ctx, 31, 0x2C4214u);
    ctx->pc = 0x2C4210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C420Cu;
    // 0x2c4210: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C420Cu, 0x2C4214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4214u;
label_2c4214:
    // 0x2c4214: 0x0  nop
    ctx->pc = 0x2c4214u;
    // NOP
label_2c4218:
    // 0x2c4218: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c4218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c421c: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x2C421Cu;
    SET_GPR_U32(ctx, 31, 0x2C4224u);
    ctx->pc = 0x2C4220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C421Cu;
    // 0x2c4220: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x2C421Cu, 0x2C4224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4224u;
label_2c4224:
    // 0x2c4224: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c4224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c4228: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x2c4228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c422c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C422Cu;
    {
        const bool branch_taken_0x2c422c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C422Cu;
        // 0x2c4230: 0x265200d4  addiu       $s2, $s2, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c422c) {
            ctx->pc = 0x2C4218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c4218;
        }
    }
    ctx->pc = 0x2C4234u;
label_2c4234:
    // 0x2c4234: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4234u;
    SET_GPR_U32(ctx, 31, 0x2C423Cu);
    ctx->pc = 0x2C4238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4234u;
    // 0x2c4238: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4234u, 0x2C423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C423Cu;
label_2c423c:
    // 0x2c423c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c423cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c4240: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c4240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c4244: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c4244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c4248: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c4248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c424c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c424cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4250: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c4250u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4258: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4258u;
        // 0x2c425c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4260u;
    // 0x2c4260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c4260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c4264: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c4264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c4268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c426c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c426cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c4270: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c4270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4274: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4274u;
    {
        const bool branch_taken_0x2c4274 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4274u;
        // 0x2c4278: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4274) {
            ctx->pc = 0x2C4290u;
            goto label_2c4290;
        }
    }
    ctx->pc = 0x2C427Cu;
    // 0x2c427c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c427cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c4280: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4284: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4288: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c428c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c428cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4290:
    // 0x2c4290: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C4290u;
    {
        const bool branch_taken_0x2c4290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4290u;
        // 0x2c4294: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4290) {
            ctx->pc = 0x2C42E4u;
            goto label_2c42e4;
        }
    }
    ctx->pc = 0x2C4298u;
    // 0x2c4298: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c4298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c429c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c429cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c42a0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C42A0u;
    SET_GPR_U32(ctx, 31, 0x2C42A8u);
    ctx->pc = 0x2C42A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C42A0u;
    // 0x2c42a4: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C42A0u, 0x2C42A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42A8u;
label_2c42a8:
    // 0x2c42a8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C42A8u;
    SET_GPR_U32(ctx, 31, 0x2C42B0u);
    ctx->pc = 0x2C42ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C42A8u;
    // 0x2c42ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C42A8u, 0x2C42B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42B0u;
label_2c42b0:
    // 0x2c42b0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2c42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c42b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c42b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c42b8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2c42b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2c42bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c42bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c42c0: 0xc0b0fb4  jal         func_2C3ED0
    ctx->pc = 0x2C42C0u;
    SET_GPR_U32(ctx, 31, 0x2C42C8u);
    ctx->pc = 0x2C42C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C42C0u;
    // 0x2c42c4: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3ED0u, 0x2C42C0u, 0x2C42C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42C8u;
label_2c42c8:
    // 0x2c42c8: 0xc0b0f88  jal         func_2C3E20
    ctx->pc = 0x2C42C8u;
    SET_GPR_U32(ctx, 31, 0x2C42D0u);
    ctx->pc = 0x2C3E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3E20u, 0x2C42C8u, 0x2C42D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42D0u;
label_2c42d0:
    // 0x2c42d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C42D0u;
    {
        const bool branch_taken_0x2c42d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C42D0u;
        // 0x2c42d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c42d0) {
            ctx->pc = 0x2C42E4u;
            goto label_2c42e4;
        }
    }
    ctx->pc = 0x2C42D8u;
    // 0x2c42d8: 0xc0b100c  jal         func_2C4030
    ctx->pc = 0x2C42D8u;
    SET_GPR_U32(ctx, 31, 0x2C42E0u);
    ctx->pc = 0x2C4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4030u, 0x2C42D8u, 0x2C42E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42E0u;
label_2c42e0:
    // 0x2c42e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c42e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c42e4:
    // 0x2c42e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c42e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c42e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c42e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c42ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2C42ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C42ECu;
        // 0x2c42f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C42ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C42F4u;
    // 0x2c42f4: 0x0  nop
    ctx->pc = 0x2c42f4u;
    // NOP
    // 0x2c42f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c42f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c42fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c42fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c4300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c4300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c4304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4308: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4308u;
    SET_GPR_U32(ctx, 31, 0x2C4310u);
    ctx->pc = 0x2C430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4308u;
    // 0x2c430c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4308u, 0x2C4310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4310u;
label_2c4310:
    // 0x2c4310: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4310u;
    SET_GPR_U32(ctx, 31, 0x2C4318u);
    ctx->pc = 0x2C4314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4310u;
    // 0x2c4314: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4310u, 0x2C4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4318u;
label_2c4318:
    // 0x2c4318: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4318u;
    SET_GPR_U32(ctx, 31, 0x2C4320u);
    ctx->pc = 0x2C431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4318u;
    // 0x2c431c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4318u, 0x2C4320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4320u;
label_2c4320:
    // 0x2c4320: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4320u;
    {
        const bool branch_taken_0x2c4320 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4320u;
        // 0x2c4324: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4320) {
            ctx->pc = 0x2C433Cu;
            goto label_2c433c;
        }
    }
    ctx->pc = 0x2C4328u;
    // 0x2c4328: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c4328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c432c: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c432cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4330: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4334: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4338: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c433c:
    // 0x2c433c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C433Cu;
    {
        const bool branch_taken_0x2c433c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C433Cu;
        // 0x2c4340: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c433c) {
            ctx->pc = 0x2C4370u;
            goto label_2c4370;
        }
    }
    ctx->pc = 0x2C4344u;
    // 0x2c4344: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c4344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c4348: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2c4348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2c434c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2c434cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c4350: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x2c4350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2c4354: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c4354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c4358: 0x8c640324  lw          $a0, 0x324($v1)
    ctx->pc = 0x2c4358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 804)));
    // 0x2c435c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x2c435cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4360: 0x8c650328  lw          $a1, 0x328($v1)
    ctx->pc = 0x2c4360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x2c4364: 0x8c66032c  lw          $a2, 0x32C($v1)
    ctx->pc = 0x2c4364u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
    // 0x2c4368: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x2C4368u;
    SET_GPR_U32(ctx, 31, 0x2C4370u);
    ctx->pc = 0x2C436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4368u;
    // 0x2c436c: 0xa06903fc  sb          $t1, 0x3FC($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1020), (uint8_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x2C4368u, 0x2C4370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4370u;
label_2c4370:
    // 0x2c4370: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4370u;
    SET_GPR_U32(ctx, 31, 0x2C4378u);
    ctx->pc = 0x2C4374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4370u;
    // 0x2c4374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4370u, 0x2C4378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4378u;
label_2c4378:
    // 0x2c4378: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c4378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c437c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c437cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4384: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4384u;
        // 0x2c4388: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C438Cu;
    // 0x2c438c: 0x0  nop
    ctx->pc = 0x2c438cu;
    // NOP
    // 0x2c4390: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2c4390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2c4394: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2c4394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2c4398: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x2c4398u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2c439c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c439cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c43a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2c43a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2c43a4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2c43a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2c43a8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2c43a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2c43ac: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2c43acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2c43b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2c43b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2c43b4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2c43b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2c43b8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2c43b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2c43bc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2c43bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2c43c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c43c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c43c4: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C43C4u;
    SET_GPR_U32(ctx, 31, 0x2C43CCu);
    ctx->pc = 0x2C43C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C43C4u;
    // 0x2c43c8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C43C4u, 0x2C43CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C43CCu;
label_2c43cc:
    // 0x2c43cc: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C43CCu;
    SET_GPR_U32(ctx, 31, 0x2C43D4u);
    ctx->pc = 0x2C43D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C43CCu;
    // 0x2c43d0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C43CCu, 0x2C43D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C43D4u;
label_2c43d4:
    // 0x2c43d4: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C43D4u;
    SET_GPR_U32(ctx, 31, 0x2C43DCu);
    ctx->pc = 0x2C43D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C43D4u;
    // 0x2c43d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C43D4u, 0x2C43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C43DCu;
label_2c43dc:
    // 0x2c43dc: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C43DCu;
    {
        const bool branch_taken_0x2c43dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C43E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C43DCu;
        // 0x2c43e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c43dc) {
            ctx->pc = 0x2C43F8u;
            goto label_2c43f8;
        }
    }
    ctx->pc = 0x2C43E4u;
    // 0x2c43e4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c43e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2c43e8: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c43e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c43ec: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c43ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c43f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c43f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c43f4: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c43f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c43f8:
    // 0x2c43f8: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x2C43F8u;
    {
        const bool branch_taken_0x2c43f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C43F8u;
        // 0x2c43fc: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c43f8) {
            ctx->pc = 0x2C45C8u;
            goto label_2c45c8;
        }
    }
    ctx->pc = 0x2C4400u;
    // 0x2c4400: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c4400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c4404: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x2c4404u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2c4408: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x2c4408u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c440c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x2C440Cu;
    SET_GPR_U32(ctx, 31, 0x2C4414u);
    ctx->pc = 0x2C4410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C440Cu;
    // 0x2c4410: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x2C440Cu, 0x2C4414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4414u;
label_2c4414:
    // 0x2c4414: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2c4414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c4418: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2c4418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c441c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2c441cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2c4420: 0x26650e08  addiu       $a1, $s3, 0xE08
    ctx->pc = 0x2c4420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3592));
    // 0x2c4424: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c4424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4428: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x2C4428u;
    SET_GPR_U32(ctx, 31, 0x2C4430u);
    ctx->pc = 0x2C442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4428u;
    // 0x2c442c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x2C4428u, 0x2C4430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4430u;
label_2c4430:
    // 0x2c4430: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x2c4430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2c4434: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x2c4434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x2c4438: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c4438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c443c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C443Cu;
    {
        const bool branch_taken_0x2c443c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C443Cu;
        // 0x2c4440: 0x26700a78  addiu       $s0, $s3, 0xA78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 2680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c443c) {
            ctx->pc = 0x2C4494u;
            goto label_2c4494;
        }
    }
    ctx->pc = 0x2C4444u;
    // 0x2c4444: 0x26710a84  addiu       $s1, $s3, 0xA84
    ctx->pc = 0x2c4444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2692));
    // 0x2c4448: 0x26720c74  addiu       $s2, $s3, 0xC74
    ctx->pc = 0x2c4448u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 3188));
    // 0x2c444c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2c444cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4450: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c4450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4454: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c4454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4458: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c4458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c445c: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x2C445Cu;
    SET_GPR_U32(ctx, 31, 0x2C4464u);
    ctx->pc = 0x2C4460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C445Cu;
    // 0x2c4460: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x2C445Cu, 0x2C4464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4464u;
label_2c4464:
    // 0x2c4464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4468: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c4468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c446c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c446cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c4470: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x2C4470u;
    SET_GPR_U32(ctx, 31, 0x2C4478u);
    ctx->pc = 0x2C4474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4470u;
    // 0x2c4474: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x2C4470u, 0x2C4478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4478u;
label_2c4478:
    // 0x2c4478: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c447c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c447cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4480: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x2C4480u;
    SET_GPR_U32(ctx, 31, 0x2C4488u);
    ctx->pc = 0x2C4484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4480u;
    // 0x2c4484: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x2C4480u, 0x2C4488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4488u;
label_2c4488:
    // 0x2c4488: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c4488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c448c: 0xc160746  jal         func_581D18
    ctx->pc = 0x2C448Cu;
    SET_GPR_U32(ctx, 31, 0x2C4494u);
    ctx->pc = 0x2C4490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C448Cu;
    // 0x2c4490: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581D18u, 0x2C448Cu, 0x2C4494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4494u;
label_2c4494:
    // 0x2c4494: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x2c4494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2c4498: 0x26630230  addiu       $v1, $s3, 0x230
    ctx->pc = 0x2c4498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 560));
    // 0x2c449c: 0x267608e4  addiu       $s6, $s3, 0x8E4
    ctx->pc = 0x2c449cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 2276));
    // 0x2c44a0: 0x26720400  addiu       $s2, $s3, 0x400
    ctx->pc = 0x2c44a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x2c44a4: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x2c44a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x2c44a8: 0x2675040c  addiu       $s5, $s3, 0x40C
    ctx->pc = 0x2c44a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x2c44ac: 0x267e022c  addiu       $fp, $s3, 0x22C
    ctx->pc = 0x2c44acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 556));
    // 0x2c44b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c44b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c44b4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C44B4u;
    {
        const bool branch_taken_0x2c44b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C44B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44B4u;
        // 0x2c44b8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c44b4) {
            ctx->pc = 0x2C4500u;
            goto label_2c4500;
        }
    }
    ctx->pc = 0x2C44BCu;
    // 0x2c44bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c44bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c44c0: 0x2691006c  addiu       $s1, $s4, 0x6C
    ctx->pc = 0x2c44c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
    // 0x2c44c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c44c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c44c8:
    // 0x2c44c8: 0xc12c88a  jal         func_4B2228
    ctx->pc = 0x2C44C8u;
    SET_GPR_U32(ctx, 31, 0x2C44D0u);
    ctx->pc = 0x2C44CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C44C8u;
    // 0x2c44cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2228u, 0x2C44C8u, 0x2C44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C44D0u;
label_2c44d0:
    // 0x2c44d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C44D0u;
    {
        const bool branch_taken_0x2c44d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44D0u;
        // 0x2c44d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c44d0) {
            ctx->pc = 0x2C44F0u;
            goto label_2c44f0;
        }
    }
    ctx->pc = 0x2C44D8u;
    // 0x2c44d8: 0xc12c916  jal         func_4B2458
    ctx->pc = 0x2C44D8u;
    SET_GPR_U32(ctx, 31, 0x2C44E0u);
    ctx->pc = 0x2C44DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C44D8u;
    // 0x2c44dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2458u, 0x2C44D8u, 0x2C44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C44E0u;
label_2c44e0:
    // 0x2c44e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c44e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c44e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c44e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c44e8: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x2C44E8u;
    SET_GPR_U32(ctx, 31, 0x2C44F0u);
    ctx->pc = 0x2C44ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C44E8u;
    // 0x2c44ec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x2C44E8u, 0x2C44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C44F0u;
label_2c44f0:
    // 0x2c44f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c44f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c44f4: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x2c44f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c44f8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2C44F8u;
    {
        const bool branch_taken_0x2c44f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C44FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44F8u;
        // 0x2c44fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c44f8) {
            ctx->pc = 0x2C44C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c44c8;
        }
    }
    ctx->pc = 0x2C4500u;
label_2c4500:
    // 0x2c4500: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2c4500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c4504: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2c4504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c4508: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C4508u;
    {
        const bool branch_taken_0x2c4508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c4508) {
            ctx->pc = 0x2C451Cu;
            goto label_2c451c;
        }
    }
    ctx->pc = 0x2C4510u;
    // 0x2c4510: 0xc12df10  jal         func_4B7C40
    ctx->pc = 0x2C4510u;
    SET_GPR_U32(ctx, 31, 0x2C4518u);
    ctx->pc = 0x2C4514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4510u;
    // 0x2c4514: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7C40u, 0x2C4510u, 0x2C4518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4518u;
label_2c4518:
    // 0x2c4518: 0x2b80b  movn        $s7, $zero, $v0
    ctx->pc = 0x2c4518u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_2c451c:
    // 0x2c451c: 0x12e0000b  beqz        $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x2C451Cu;
    {
        const bool branch_taken_0x2c451c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C451Cu;
        // 0x2c4520: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c451c) {
            ctx->pc = 0x2C454Cu;
            goto label_2c454c;
        }
    }
    ctx->pc = 0x2C4524u;
    // 0x2c4524: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2c4524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4528: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2c4528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c452c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c452cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c4530: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x2C4530u;
    SET_GPR_U32(ctx, 31, 0x2C4538u);
    ctx->pc = 0x2C4534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4530u;
    // 0x2c4534: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x2C4530u, 0x2C4538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4538u;
label_2c4538:
    // 0x2c4538: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c4538u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c453c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c453cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4540: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c4540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4544: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x2C4544u;
    SET_GPR_U32(ctx, 31, 0x2C454Cu);
    ctx->pc = 0x2C4548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4544u;
    // 0x2c4548: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x2C4544u, 0x2C454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C454Cu;
label_2c454c:
    // 0x2c454c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2c454cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4550: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c4550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4554: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x2C4554u;
    SET_GPR_U32(ctx, 31, 0x2C455Cu);
    ctx->pc = 0x2C4558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4554u;
    // 0x2c4558: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x2C4554u, 0x2C455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C455Cu;
label_2c455c:
    // 0x2c455c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c455cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4560: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c4560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4564: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x2C4564u;
    SET_GPR_U32(ctx, 31, 0x2C456Cu);
    ctx->pc = 0x2C4568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4564u;
    // 0x2c4568: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x2C4564u, 0x2C456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C456Cu;
label_2c456c:
    // 0x2c456c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2c456cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4570: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x2c4570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c4574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4578: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c4578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c457c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c457cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4580: 0xc1ea24c  jal         func_7A8930
    ctx->pc = 0x2C4580u;
    SET_GPR_U32(ctx, 31, 0x2C4588u);
    ctx->pc = 0x2C4584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4580u;
    // 0x2c4584: 0x3408ffff  ori         $t0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x2C4580u, 0x2C4588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4588u;
label_2c4588:
    // 0x2c4588: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x2c4588u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2c458c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c458cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4590: 0x8e69000c  lw          $t1, 0xC($s3)
    ctx->pc = 0x2c4590u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x2c4594: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c4594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4598: 0xa2620228  sb          $v0, 0x228($s3)
    ctx->pc = 0x2c4598u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 552), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c459c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c459cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c45a0: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x2c45a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x2c45a4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x2c45a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c45a8: 0xc1ea2e4  jal         func_7A8B90
    ctx->pc = 0x2C45A8u;
    SET_GPR_U32(ctx, 31, 0x2C45B0u);
    ctx->pc = 0x2C45ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45A8u;
    // 0x2c45ac: 0x2d290001  sltiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x2C45A8u, 0x2C45B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C45B0u;
label_2c45b0:
    // 0x2c45b0: 0x96660404  lhu         $a2, 0x404($s3)
    ctx->pc = 0x2c45b0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1028)));
    // 0x2c45b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c45b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c45b8: 0xa2620229  sb          $v0, 0x229($s3)
    ctx->pc = 0x2c45b8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 553), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c45bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c45bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c45c0: 0xc160736  jal         func_581CD8
    ctx->pc = 0x2C45C0u;
    SET_GPR_U32(ctx, 31, 0x2C45C8u);
    ctx->pc = 0x2C45C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45C0u;
    // 0x2c45c4: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x2C45C0u, 0x2C45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C45C8u;
label_2c45c8:
    // 0x2c45c8: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C45C8u;
    SET_GPR_U32(ctx, 31, 0x2C45D0u);
    ctx->pc = 0x2C45CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45C8u;
    // 0x2c45cc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C45C8u, 0x2C45D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C45D0u;
label_2c45d0:
    // 0x2c45d0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2c45d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c45d4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2c45d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c45d8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2c45d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c45dc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2c45dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c45e0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2c45e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c45e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2c45e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c45e8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2c45e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c45ec: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2c45ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c45f0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2c45f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c45f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c45f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c45f8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x2c45f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c45fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C45FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45FCu;
        // 0x2c4600: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C45FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4604u;
    // 0x2c4604: 0x0  nop
    ctx->pc = 0x2c4604u;
    // NOP
    // 0x2c4608: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c4608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c460c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c4610: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c4610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c4614: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c4614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4618: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c4618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c461c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c461cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4620: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c4620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c4624: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c4624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c4628: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c4628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c462c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c462cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4630: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4630u;
    SET_GPR_U32(ctx, 31, 0x2C4638u);
    ctx->pc = 0x2C4634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4630u;
    // 0x2c4634: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4630u, 0x2C4638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4638u;
label_2c4638:
    // 0x2c4638: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4638u;
    SET_GPR_U32(ctx, 31, 0x2C4640u);
    ctx->pc = 0x2C463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4638u;
    // 0x2c463c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4638u, 0x2C4640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4640u;
label_2c4640:
    // 0x2c4640: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4640u;
    SET_GPR_U32(ctx, 31, 0x2C4648u);
    ctx->pc = 0x2C4644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4640u;
    // 0x2c4644: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4640u, 0x2C4648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4648u;
label_2c4648:
    // 0x2c4648: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4648u;
    {
        const bool branch_taken_0x2c4648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4648u;
        // 0x2c464c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4648) {
            ctx->pc = 0x2C4664u;
            goto label_2c4664;
        }
    }
    ctx->pc = 0x2C4650u;
    // 0x2c4650: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c4650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c4654: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4658: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c465c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c465cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4660: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4664:
    // 0x2c4664: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x2C4664u;
    {
        const bool branch_taken_0x2c4664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4664) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C466Cu;
    // 0x2c466c: 0x12600054  beqz        $s3, . + 4 + (0x54 << 2)
    ctx->pc = 0x2C466Cu;
    {
        const bool branch_taken_0x2c466c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C466Cu;
        // 0x2c4670: 0x2e22001a  sltiu       $v0, $s1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c466c) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C4674u;
    // 0x2c4674: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2C4674u;
    {
        const bool branch_taken_0x2c4674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4674u;
        // 0x2c4678: 0x2e220008  sltiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4674) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C467Cu;
    // 0x2c467c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x2C467Cu;
    {
        const bool branch_taken_0x2c467c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C467Cu;
        // 0x2c4680: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c467c) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C4684u;
    // 0x2c4684: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C4684u;
    {
        const bool branch_taken_0x2c4684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c4684) {
            ctx->pc = 0x2C4688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C4684u;
            // 0x2c4688: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C46F8u;
            goto label_2c46f8;
        }
    }
    ctx->pc = 0x2C468Cu;
    // 0x2c468c: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x2c468cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2c4690: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2C4690u;
    {
        const bool branch_taken_0x2c4690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4690u;
        // 0x2c4694: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4690) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C4698u;
    // 0x2c4698: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C4698u;
    {
        const bool branch_taken_0x2c4698 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4698u;
        // 0x2c469c: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4698) {
            ctx->pc = 0x2C46ACu;
            goto label_2c46ac;
        }
    }
    ctx->pc = 0x2C46A0u;
    // 0x2c46a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c46a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c46a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C46A4u;
    {
        const bool branch_taken_0x2c46a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C46A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C46A4u;
        // 0x2c46a8: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c46a4) {
            ctx->pc = 0x2C46B4u;
            goto label_2c46b4;
        }
    }
    ctx->pc = 0x2C46ACu;
label_2c46ac:
    // 0x2c46ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c46acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c46b0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2c46b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2c46b4:
    // 0x2c46b4: 0xc162404  jal         func_589010
    ctx->pc = 0x2C46B4u;
    SET_GPR_U32(ctx, 31, 0x2C46BCu);
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C46B4u, 0x2C46BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C46BCu;
label_2c46bc:
    // 0x2c46bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c46bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46c0: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C46C0u;
    SET_GPR_U32(ctx, 31, 0x2C46C8u);
    ctx->pc = 0x2C46C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C46C0u;
    // 0x2c46c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C46C0u, 0x2C46C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C46C8u;
label_2c46c8:
    // 0x2c46c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c46c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46cc: 0xc204ec8  jal         func_813B20
    ctx->pc = 0x2C46CCu;
    SET_GPR_U32(ctx, 31, 0x2C46D4u);
    ctx->pc = 0x2C46D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C46CCu;
    // 0x2c46d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813B20u, 0x2C46CCu, 0x2C46D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C46D4u;
label_2c46d4:
    // 0x2c46d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2c46d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46d8: 0x26440704  addiu       $a0, $s2, 0x704
    ctx->pc = 0x2c46d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1796));
    // 0x2c46dc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2c46dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c46e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c46e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46e4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2c46e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46e8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x2C46E8u;
    SET_GPR_U32(ctx, 31, 0x2C46F0u);
    ctx->pc = 0x2C46ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C46E8u;
    // 0x2c46ec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x2C46E8u, 0x2C46F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C46F0u;
label_2c46f0:
    // 0x2c46f0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2C46F0u;
    {
        const bool branch_taken_0x2c46f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c46f0) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C46F8u;
label_2c46f8:
    // 0x2c46f8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2c46f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2c46fc: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C46FCu;
    {
        const bool branch_taken_0x2c46fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C4700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C46FCu;
        // 0x2c4700: 0x92540764  lbu         $s4, 0x764($s2) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c46fc) {
            ctx->pc = 0x2C4710u;
            goto label_2c4710;
        }
    }
    ctx->pc = 0x2C4704u;
    // 0x2c4704: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c4704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c4708: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4708u;
    {
        const bool branch_taken_0x2c4708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4708u;
        // 0x2c470c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4708) {
            ctx->pc = 0x2C4718u;
            goto label_2c4718;
        }
    }
    ctx->pc = 0x2C4710u;
label_2c4710:
    // 0x2c4710: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c4710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c4714: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2c4714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2c4718:
    // 0x2c4718: 0xc162404  jal         func_589010
    ctx->pc = 0x2C4718u;
    SET_GPR_U32(ctx, 31, 0x2C4720u);
    ctx->pc = 0x2C471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4718u;
    // 0x2c471c: 0x26500704  addiu       $s0, $s2, 0x704 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C4718u, 0x2C4720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4720u;
label_2c4720:
    // 0x2c4720: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c4720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4724: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C4724u;
    SET_GPR_U32(ctx, 31, 0x2C472Cu);
    ctx->pc = 0x2C4728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4724u;
    // 0x2c4728: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C4724u, 0x2C472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C472Cu;
label_2c472c:
    // 0x2c472c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c472cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4730: 0xc204ec8  jal         func_813B20
    ctx->pc = 0x2C4730u;
    SET_GPR_U32(ctx, 31, 0x2C4738u);
    ctx->pc = 0x2C4734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4730u;
    // 0x2c4734: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813B20u, 0x2C4730u, 0x2C4738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4738u;
label_2c4738:
    // 0x2c4738: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c4738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c473c: 0xc162404  jal         func_589010
    ctx->pc = 0x2C473Cu;
    SET_GPR_U32(ctx, 31, 0x2C4744u);
    ctx->pc = 0x2C4740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C473Cu;
    // 0x2c4740: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C473Cu, 0x2C4744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4744u;
label_2c4744:
    // 0x2c4744: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c4744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4748: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c4748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c474c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c474cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4750: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2c4750u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4754: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2c4754u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c475c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x2C475Cu;
    SET_GPR_U32(ctx, 31, 0x2C4764u);
    ctx->pc = 0x2C4760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C475Cu;
    // 0x2c4760: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x2C475Cu, 0x2C4764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4764u;
label_2c4764:
    // 0x2c4764: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c4764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c4768: 0xc162404  jal         func_589010
    ctx->pc = 0x2C4768u;
    SET_GPR_U32(ctx, 31, 0x2C4770u);
    ctx->pc = 0x2C476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4768u;
    // 0x2c476c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C4768u, 0x2C4770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4770u;
label_2c4770:
    // 0x2c4770: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c4770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4778: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c4778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c477c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2c477cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4780: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2c4780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c4784: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c4784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4788: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x2C4788u;
    SET_GPR_U32(ctx, 31, 0x2C4790u);
    ctx->pc = 0x2C478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4788u;
    // 0x2c478c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x2C4788u, 0x2C4790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4790u;
label_2c4790:
    // 0x2c4790: 0x9242076b  lbu         $v0, 0x76B($s2)
    ctx->pc = 0x2c4790u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1899)));
    // 0x2c4794: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2c4794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2c4798: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4798u;
    {
        const bool branch_taken_0x2c4798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4798u;
        // 0x2c479c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4798) {
            ctx->pc = 0x2C47B4u;
            goto label_2c47b4;
        }
    }
    ctx->pc = 0x2C47A0u;
    // 0x2c47a0: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x2c47a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x2c47a4: 0xc204702  jal         func_811C08
    ctx->pc = 0x2C47A4u;
    SET_GPR_U32(ctx, 31, 0x2C47ACu);
    ctx->pc = 0x2C47A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C47A4u;
    // 0x2c47a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C47A4u, 0x2C47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C47ACu;
label_2c47ac:
    // 0x2c47ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C47ACu;
    {
        const bool branch_taken_0x2c47ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c47ac) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C47B4u;
label_2c47b4:
    // 0x2c47b4: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x2c47b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x2c47b8: 0xc204702  jal         func_811C08
    ctx->pc = 0x2C47B8u;
    SET_GPR_U32(ctx, 31, 0x2C47C0u);
    ctx->pc = 0x2C47BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C47B8u;
    // 0x2c47bc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C47B8u, 0x2C47C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C47C0u;
label_2c47c0:
    // 0x2c47c0: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C47C0u;
    SET_GPR_U32(ctx, 31, 0x2C47C8u);
    ctx->pc = 0x2C47C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C47C0u;
    // 0x2c47c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C47C0u, 0x2C47C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C47C8u;
label_2c47c8:
    // 0x2c47c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c47c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c47cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c47ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c47d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c47d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c47d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c47d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c47d8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c47d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c47dc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c47dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c47e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c47e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c47e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C47E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C47E4u;
        // 0x2c47e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C47E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C47ECu;
    // 0x2c47ec: 0x0  nop
    ctx->pc = 0x2c47ecu;
    // NOP
}
