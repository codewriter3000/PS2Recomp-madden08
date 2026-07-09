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

// Function: sub_0025B648
// Address: 0x25b648 - 0x25b710
void sub_0025B648_0x25b648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B648_0x25b648");
#endif

    switch (ctx->pc) {
        case 0x25b6b0u: goto label_25b6b0;
        case 0x25b6c0u: goto label_25b6c0;
        case 0x25b6d0u: goto label_25b6d0;
        case 0x25b6e0u: goto label_25b6e0;
        case 0x25b6f0u: goto label_25b6f0;
        default: break;
    }

    ctx->pc = 0x25b648u;

    // 0x25b648: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25b648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25b64c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25b64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25b650: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25b650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25b654: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b658: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25b658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25b65c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25b65cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b660: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x25b660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x25b664: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25b664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b668: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b66c: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x25B66Cu;
    {
        const bool branch_taken_0x25b66c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B66Cu;
        // 0x25b670: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b66c) {
            ctx->pc = 0x25B6F0u;
            goto label_25b6f0;
        }
    }
    ctx->pc = 0x25B674u;
    // 0x25b674: 0x5220001f  beql        $s1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x25B674u;
    {
        const bool branch_taken_0x25b674 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b674) {
            ctx->pc = 0x25B678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B674u;
            // 0x25b678: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B6F4u;
            goto label_25b6f4;
        }
    }
    ctx->pc = 0x25B67Cu;
    // 0x25b67c: 0x5240001d  beql        $s2, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x25B67Cu;
    {
        const bool branch_taken_0x25b67c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b67c) {
            ctx->pc = 0x25B680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B67Cu;
            // 0x25b680: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B6F4u;
            goto label_25b6f4;
        }
    }
    ctx->pc = 0x25B684u;
    // 0x25b684: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x25B684u;
    {
        const bool branch_taken_0x25b684 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B684u;
        // 0x25b688: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b684) {
            ctx->pc = 0x25B6F0u;
            goto label_25b6f0;
        }
    }
    ctx->pc = 0x25B68Cu;
    // 0x25b68c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25b68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25b690: 0x24425010  addiu       $v0, $v0, 0x5010
    ctx->pc = 0x25b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20496));
    // 0x25b694: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b698: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25b698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b69c: 0x24a55f40  addiu       $a1, $a1, 0x5F40
    ctx->pc = 0x25b69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24384));
    // 0x25b6a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25b6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25b6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b6a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B6A8u;
    SET_GPR_U32(ctx, 31, 0x25B6B0u);
    ctx->pc = 0x25B6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B6A8u;
    // 0x25b6ac: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B6A8u, 0x25B6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B6B0u;
label_25b6b0:
    // 0x25b6b0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25b6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b6b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25b6b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b6b8: 0xc1b2f5a  jal         func_6CBD68
    ctx->pc = 0x25B6B8u;
    SET_GPR_U32(ctx, 31, 0x25B6C0u);
    ctx->pc = 0x25B6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B6B8u;
    // 0x25b6bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBD68u, 0x25B6B8u, 0x25B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B6C0u;
label_25b6c0:
    // 0x25b6c0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25b6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b6c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25b6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b6c8: 0xc1b2f5a  jal         func_6CBD68
    ctx->pc = 0x25B6C8u;
    SET_GPR_U32(ctx, 31, 0x25B6D0u);
    ctx->pc = 0x25B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B6C8u;
    // 0x25b6cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBD68u, 0x25B6C8u, 0x25B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B6D0u;
label_25b6d0:
    // 0x25b6d0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25b6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b6d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25b6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b6d8: 0xc1b2f5a  jal         func_6CBD68
    ctx->pc = 0x25B6D8u;
    SET_GPR_U32(ctx, 31, 0x25B6E0u);
    ctx->pc = 0x25B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B6D8u;
    // 0x25b6dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBD68u, 0x25B6D8u, 0x25B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B6E0u;
label_25b6e0:
    // 0x25b6e0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25b6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b6e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25b6e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b6e8: 0xc1b2f5a  jal         func_6CBD68
    ctx->pc = 0x25B6E8u;
    SET_GPR_U32(ctx, 31, 0x25B6F0u);
    ctx->pc = 0x25B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B6E8u;
    // 0x25b6ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBD68u, 0x25B6E8u, 0x25B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B6F0u;
label_25b6f0:
    // 0x25b6f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25b6f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_25b6f4:
    // 0x25b6f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25b6f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25b6f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25b6f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b6fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x25b6fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b700: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25b700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b704: 0x3e00008  jr          $ra
    ctx->pc = 0x25B704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B704u;
        // 0x25b708: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B70Cu;
    // 0x25b70c: 0x0  nop
    ctx->pc = 0x25b70cu;
    // NOP
}
