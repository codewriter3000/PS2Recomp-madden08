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

// Function: sub_006AF628
// Address: 0x6af628 - 0x6af728
void sub_006AF628_0x6af628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AF628_0x6af628");
#endif

    switch (ctx->pc) {
        case 0x6af660u: goto label_6af660;
        case 0x6af668u: goto label_6af668;
        case 0x6af678u: goto label_6af678;
        case 0x6af680u: goto label_6af680;
        case 0x6af688u: goto label_6af688;
        case 0x6af698u: goto label_6af698;
        case 0x6af6a8u: goto label_6af6a8;
        case 0x6af6b0u: goto label_6af6b0;
        case 0x6af6c8u: goto label_6af6c8;
        case 0x6af6d8u: goto label_6af6d8;
        case 0x6af6fcu: goto label_6af6fc;
        case 0x6af704u: goto label_6af704;
        default: break;
    }

    ctx->pc = 0x6af628u;

    // 0x6af628: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6af628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6af62c: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6af62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af630: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6af630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6af634: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6af634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6af638: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6af638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6af63c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6af63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6af640: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6af640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6af644: 0x24a53ce0  addiu       $a1, $a1, 0x3CE0
    ctx->pc = 0x6af644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15584));
    // 0x6af648: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6af648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6af64c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af650: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6af650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6af654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6af654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6af658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF658u;
    SET_GPR_U32(ctx, 31, 0x6AF660u);
    ctx->pc = 0x6AF65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF658u;
    // 0x6af65c: 0x8c4700c0  lw          $a3, 0xC0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF658u, 0x6AF660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF660u;
label_6af660:
    // 0x6af660: 0xc1aba32  jal         func_6AE8C8
    ctx->pc = 0x6AF660u;
    SET_GPR_U32(ctx, 31, 0x6AF668u);
    ctx->pc = 0x6AE8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE8C8u, 0x6AF660u, 0x6AF668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF668u;
label_6af668:
    // 0x6af668: 0x3c054649  lui         $a1, 0x4649
    ctx->pc = 0x6af668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17993 << 16));
    // 0x6af66c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af670: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6AF670u;
    SET_GPR_U32(ctx, 31, 0x6AF678u);
    ctx->pc = 0x6AF674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF670u;
    // 0x6af674: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6AF670u, 0x6AF678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF678u;
label_6af678:
    // 0x6af678: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6AF678u;
    SET_GPR_U32(ctx, 31, 0x6AF680u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6AF678u, 0x6AF680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF680u;
label_6af680:
    // 0x6af680: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AF680u;
    SET_GPR_U32(ctx, 31, 0x6AF688u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AF680u, 0x6AF688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF688u;
label_6af688:
    // 0x6af688: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6AF688u;
    {
        const bool branch_taken_0x6af688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF688u;
        // 0x6af68c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af688) {
            ctx->pc = 0x6AF708u;
            goto label_6af708;
        }
    }
    ctx->pc = 0x6AF690u;
    // 0x6af690: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6af690u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af694: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x6af694u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_6af698:
    // 0x6af698: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6af698u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af69c: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x6af69cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6af6a0: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x6af6a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x6af6a4: 0x0  nop
    ctx->pc = 0x6af6a4u;
    // NOP
label_6af6a8:
    // 0x6af6a8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6AF6A8u;
    SET_GPR_U32(ctx, 31, 0x6AF6B0u);
    ctx->pc = 0x6AF6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF6A8u;
    // 0x6af6ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6AF6A8u, 0x6AF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF6B0u;
label_6af6b0:
    // 0x6af6b0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6af6b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6af6b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6af6b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af6b8: 0x26300b98  addiu       $s0, $s1, 0xB98
    ctx->pc = 0x6af6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x6af6bc: 0x26250bc6  addiu       $a1, $s1, 0xBC6
    ctx->pc = 0x6af6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3014));
    // 0x6af6c0: 0xc15064e  jal         func_541938
    ctx->pc = 0x6AF6C0u;
    SET_GPR_U32(ctx, 31, 0x6AF6C8u);
    ctx->pc = 0x6AF6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF6C0u;
    // 0x6af6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541938u, 0x6AF6C0u, 0x6AF6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF6C8u;
label_6af6c8:
    // 0x6af6c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6af6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af6cc: 0x26260b14  addiu       $a2, $s1, 0xB14
    ctx->pc = 0x6af6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2836));
    // 0x6af6d0: 0xc15055e  jal         func_541578
    ctx->pc = 0x6AF6D0u;
    SET_GPR_U32(ctx, 31, 0x6AF6D8u);
    ctx->pc = 0x6AF6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF6D0u;
    // 0x6af6d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x6AF6D0u, 0x6AF6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF6D8u;
label_6af6d8:
    // 0x6af6d8: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x6af6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6af6dc: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x6AF6DCu;
    {
        const bool branch_taken_0x6af6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6af6dc) {
            ctx->pc = 0x6AF6E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AF6DCu;
            // 0x6af6e0: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AF6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6af6a8;
        }
    }
    ctx->pc = 0x6AF6E4u;
    // 0x6af6e4: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x6af6e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af6e8: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x6af6e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6af6ec: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x6AF6ECu;
    {
        const bool branch_taken_0x6af6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF6ECu;
        // 0x6af6f0: 0x307200ff  andi        $s2, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af6ec) {
            ctx->pc = 0x6AF698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6af698;
        }
    }
    ctx->pc = 0x6AF6F4u;
    // 0x6af6f4: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x6AF6F4u;
    SET_GPR_U32(ctx, 31, 0x6AF6FCu);
    ctx->pc = 0x6AF6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF6F4u;
    // 0x6af6f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x6AF6F4u, 0x6AF6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF6FCu;
label_6af6fc:
    // 0x6af6fc: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x6AF6FCu;
    SET_GPR_U32(ctx, 31, 0x6AF704u);
    ctx->pc = 0x6AF700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF6FCu;
    // 0x6af700: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x6AF6FCu, 0x6AF704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF704u;
label_6af704:
    // 0x6af704: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6af704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6af708:
    // 0x6af708: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6af708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6af70c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6af70cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6af710: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6af710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af714: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6af714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6af718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6af71c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF71Cu;
        // 0x6af720: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF724u;
    // 0x6af724: 0x0  nop
    ctx->pc = 0x6af724u;
    // NOP
}
