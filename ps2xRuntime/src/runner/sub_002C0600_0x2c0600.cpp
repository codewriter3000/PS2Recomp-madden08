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

// Function: sub_002C0600
// Address: 0x2c0600 - 0x2c06f0
void sub_002C0600_0x2c0600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0600_0x2c0600");
#endif

    switch (ctx->pc) {
        case 0x2c0640u: goto label_2c0640;
        case 0x2c0654u: goto label_2c0654;
        case 0x2c0668u: goto label_2c0668;
        case 0x2c0674u: goto label_2c0674;
        case 0x2c0688u: goto label_2c0688;
        case 0x2c0698u: goto label_2c0698;
        case 0x2c06a0u: goto label_2c06a0;
        case 0x2c06b4u: goto label_2c06b4;
        case 0x2c06c4u: goto label_2c06c4;
        case 0x2c06d4u: goto label_2c06d4;
        default: break;
    }

    ctx->pc = 0x2c0600u;

    // 0x2c0600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c0600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c0604: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c0604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c0608: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c0608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c060c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2c060cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c0610: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c0610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0614: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2c0614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0618: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2c0618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2c061c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c061cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0620: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x2c0620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x2c0624: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2c0624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2c0628: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c0628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c062c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c062cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c0630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c0634: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2c0634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2c0638: 0xc18ee28  jal         func_63B8A0
    ctx->pc = 0x2C0638u;
    SET_GPR_U32(ctx, 31, 0x2C0640u);
    ctx->pc = 0x2C063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0638u;
    // 0x2c063c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B8A0u, 0x2C0638u, 0x2C0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0640u;
label_2c0640:
    // 0x2c0640: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2c0640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c0644: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c0644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0648: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c0648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c064c: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x2C064Cu;
    SET_GPR_U32(ctx, 31, 0x2C0654u);
    ctx->pc = 0x2C0650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C064Cu;
    // 0x2c0650: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x2C064Cu, 0x2C0654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0654u;
label_2c0654:
    // 0x2c0654: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2c0654u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0658: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C0658u;
    {
        const bool branch_taken_0x2c0658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0658) {
            ctx->pc = 0x2C065Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0658u;
            // 0x2c065c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C06A8u;
            goto label_2c06a8;
        }
    }
    ctx->pc = 0x2C0660u;
    // 0x2c0660: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x2C0660u;
    SET_GPR_U32(ctx, 31, 0x2C0668u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2C0660u, 0x2C0668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0668u;
label_2c0668:
    // 0x2c0668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c0668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c066c: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x2C066Cu;
    SET_GPR_U32(ctx, 31, 0x2C0674u);
    ctx->pc = 0x2C0670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C066Cu;
    // 0x2c0670: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2C066Cu, 0x2C0674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0674u;
label_2c0674:
    // 0x2c0674: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2c0674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c0678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c0678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c067c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c067cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0680: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x2C0680u;
    SET_GPR_U32(ctx, 31, 0x2C0688u);
    ctx->pc = 0x2C0684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0680u;
    // 0x2c0684: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x2C0680u, 0x2C0688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0688u;
label_2c0688:
    // 0x2c0688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c0688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c068c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2c068cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0690: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C0690u;
    SET_GPR_U32(ctx, 31, 0x2C0698u);
    ctx->pc = 0x2C0694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0690u;
    // 0x2c0694: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C0690u, 0x2C0698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0698u;
label_2c0698:
    // 0x2c0698: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x2C0698u;
    SET_GPR_U32(ctx, 31, 0x2C06A0u);
    ctx->pc = 0x2C069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0698u;
    // 0x2c069c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2C0698u, 0x2C06A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06A0u;
label_2c06a0:
    // 0x2c06a0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2C06A0u;
    {
        const bool branch_taken_0x2c06a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C06A0u;
        // 0x2c06a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c06a0) {
            ctx->pc = 0x2C06D8u;
            goto label_2c06d8;
        }
    }
    ctx->pc = 0x2C06A8u;
label_2c06a8:
    // 0x2c06a8: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2c06a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2c06ac: 0xc18ee12  jal         func_63B848
    ctx->pc = 0x2C06ACu;
    SET_GPR_U32(ctx, 31, 0x2C06B4u);
    ctx->pc = 0x2C06B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C06ACu;
    // 0x2c06b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B848u, 0x2C06ACu, 0x2C06B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06B4u;
label_2c06b4:
    // 0x2c06b4: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x2c06b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2c06b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c06b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c06bc: 0xc150e1e  jal         func_543878
    ctx->pc = 0x2C06BCu;
    SET_GPR_U32(ctx, 31, 0x2C06C4u);
    ctx->pc = 0x2C06C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C06BCu;
    // 0x2c06c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543878u, 0x2C06BCu, 0x2C06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06C4u;
label_2c06c4:
    // 0x2c06c4: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x2c06c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2c06c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c06c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c06cc: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C06CCu;
    SET_GPR_U32(ctx, 31, 0x2C06D4u);
    ctx->pc = 0x2C06D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C06CCu;
    // 0x2c06d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C06CCu, 0x2C06D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C06D4u;
label_2c06d4:
    // 0x2c06d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c06d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c06d8:
    // 0x2c06d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c06d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c06dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c06dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c06e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c06e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c06e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C06E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C06E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C06E4u;
        // 0x2c06e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C06E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C06ECu;
    // 0x2c06ec: 0x0  nop
    ctx->pc = 0x2c06ecu;
    // NOP
}
