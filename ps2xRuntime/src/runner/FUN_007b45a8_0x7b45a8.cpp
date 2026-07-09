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

// Function: FUN_007b45a8
// Address: 0x7b45a8 - 0x7b4668
void FUN_007b45a8_0x7b45a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b45a8_0x7b45a8");
#endif

    switch (ctx->pc) {
        case 0x7b45e4u: goto label_7b45e4;
        case 0x7b4600u: goto label_7b4600;
        case 0x7b4638u: goto label_7b4638;
        case 0x7b4640u: goto label_7b4640;
        default: break;
    }

    ctx->pc = 0x7b45a8u;

    // 0x7b45a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b45a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b45ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b45acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b45b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b45b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b45b4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7b45b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b45b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b45bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7b45bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b45c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b45c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b45c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45c8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7b45c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b45ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b45d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7b45d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b45d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b45dc: 0xc1ed0f8  jal         func_7B43E0
    ctx->pc = 0x7B45DCu;
    SET_GPR_U32(ctx, 31, 0x7B45E4u);
    ctx->pc = 0x7B45E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B45DCu;
    // 0x7b45e0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B43E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B43E0u, 0x7B45DCu, 0x7B45E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B45E4u;
label_7b45e4:
    // 0x7b45e4: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7B45E4u;
    {
        const bool branch_taken_0x7b45e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b45e4) {
            ctx->pc = 0x7B45E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B45E4u;
            // 0x7b45e8: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4610u;
            goto label_7b4610;
        }
    }
    ctx->pc = 0x7B45ECu;
    // 0x7b45ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b45ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b45f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b45f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b45f8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B45F8u;
    SET_GPR_U32(ctx, 31, 0x7B4600u);
    ctx->pc = 0x7B45FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B45F8u;
    // 0x7b45fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B45F8u, 0x7B4600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4600u;
label_7b4600:
    // 0x7b4600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b4600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4604: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B4604u;
    {
        const bool branch_taken_0x7b4604 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b4604) {
            ctx->pc = 0x7B4608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4604u;
            // 0x7b4608: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4648u;
            goto label_7b4648;
        }
    }
    ctx->pc = 0x7B460Cu;
    // 0x7b460c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x7b460cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_7b4610:
    // 0x7b4610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b4610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4614: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x7b4614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x7b4618: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x7b4618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x7b461c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7b461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b4620: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7b4620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7b4624: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7b4624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x7b4628: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7b4628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7b462c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7b462cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7b4630: 0xc1ed13a  jal         func_7B44E8
    ctx->pc = 0x7B4630u;
    SET_GPR_U32(ctx, 31, 0x7B4638u);
    ctx->pc = 0x7B4634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4630u;
    // 0x7b4634: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B44E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B44E8u, 0x7B4630u, 0x7B4638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4638u;
label_7b4638:
    // 0x7b4638: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B4638u;
    SET_GPR_U32(ctx, 31, 0x7B4640u);
    ctx->pc = 0x7B463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4638u;
    // 0x7b463c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B4638u, 0x7B4640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4640u;
label_7b4640:
    // 0x7b4640: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B4640u;
    {
        const bool branch_taken_0x7b4640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4640u;
        // 0x7b4644: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4640) {
            ctx->pc = 0x7B464Cu;
            goto label_7b464c;
        }
    }
    ctx->pc = 0x7B4648u;
label_7b4648:
    // 0x7b4648: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b4648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b464c:
    // 0x7b464c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b464cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b4650: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b4650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b4654: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b4654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b4658: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b4658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b465c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b465cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b4660: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4660u;
        // 0x7b4664: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4668u;
}
