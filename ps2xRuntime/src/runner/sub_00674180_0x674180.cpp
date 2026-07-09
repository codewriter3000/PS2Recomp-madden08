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

// Function: sub_00674180
// Address: 0x674180 - 0x674260
void sub_00674180_0x674180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00674180_0x674180");
#endif

    switch (ctx->pc) {
        case 0x6741a0u: goto label_6741a0;
        case 0x6741b4u: goto label_6741b4;
        case 0x6741c8u: goto label_6741c8;
        case 0x6741ecu: goto label_6741ec;
        case 0x674200u: goto label_674200;
        case 0x674238u: goto label_674238;
        case 0x674248u: goto label_674248;
        default: break;
    }

    ctx->pc = 0x674180u;

label_674180:
    // 0x674180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x674180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x674184: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674188: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x674188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x67418c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67418cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x674190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x674194: 0x24a56be0  addiu       $a1, $a1, 0x6BE0
    ctx->pc = 0x674194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27616));
    // 0x674198: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674198u;
    SET_GPR_U32(ctx, 31, 0x6741A0u);
    ctx->pc = 0x67419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674198u;
    // 0x67419c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674198u, 0x6741A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6741A0u;
label_6741a0:
    // 0x6741a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6741a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6741a4: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6741A4u;
    {
        const bool branch_taken_0x6741a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6741A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6741A4u;
        // 0x6741a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6741a4) {
            ctx->pc = 0x674204u;
            goto label_674204;
        }
    }
    ctx->pc = 0x6741ACu;
    // 0x6741ac: 0xc06970e  jal         func_1A5C38
    ctx->pc = 0x6741ACu;
    SET_GPR_U32(ctx, 31, 0x6741B4u);
    ctx->pc = 0x6741B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6741ACu;
    // 0x6741b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C38u, 0x6741ACu, 0x6741B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6741B4u;
label_6741b4:
    // 0x6741b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6741b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6741b8: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6741B8u;
    {
        const bool branch_taken_0x6741b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6741BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6741B8u;
        // 0x6741bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6741b8) {
            ctx->pc = 0x674204u;
            goto label_674204;
        }
    }
    ctx->pc = 0x6741C0u;
    // 0x6741c0: 0xc06eda8  jal         func_1BB6A0
    ctx->pc = 0x6741C0u;
    SET_GPR_U32(ctx, 31, 0x6741C8u);
    ctx->pc = 0x1BB6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB6A0u, 0x6741C0u, 0x6741C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6741C8u;
label_6741c8:
    // 0x6741c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6741c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6741cc: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6741CCu;
    {
        const bool branch_taken_0x6741cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6741D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6741CCu;
        // 0x6741d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6741cc) {
            ctx->pc = 0x674204u;
            goto label_674204;
        }
    }
    ctx->pc = 0x6741D4u;
    // 0x6741d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6741d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6741d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6741d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6741dc: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x6741dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x6741e0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x6741e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6741e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6741E4u;
    SET_GPR_U32(ctx, 31, 0x6741ECu);
    ctx->pc = 0x6741E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6741E4u;
    // 0x6741e8: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6741E4u, 0x6741ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6741ECu;
label_6741ec:
    // 0x6741ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6741ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6741f0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6741F0u;
    {
        const bool branch_taken_0x6741f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6741F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6741F0u;
        // 0x6741f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6741f0) {
            ctx->pc = 0x674204u;
            goto label_674204;
        }
    }
    ctx->pc = 0x6741F8u;
    // 0x6741f8: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x6741F8u;
    SET_GPR_U32(ctx, 31, 0x674200u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x6741F8u, 0x674200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674200u;
label_674200:
    // 0x674200: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x674200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_674204:
    // 0x674204: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674208: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x674208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67420c: 0x3e00008  jr          $ra
    ctx->pc = 0x67420Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67420Cu;
        // 0x674210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67420Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674214u;
    // 0x674214: 0x0  nop
    ctx->pc = 0x674214u;
    // NOP
    // 0x674218: 0x3e00008  jr          $ra
    ctx->pc = 0x674218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674218u;
        // 0x67421c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674220u;
    // 0x674220: 0x3e00008  jr          $ra
    ctx->pc = 0x674220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674220u;
        // 0x674224: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674228u;
    // 0x674228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x674228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67422c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67422cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x674230: 0xc19d060  jal         func_674180
    ctx->pc = 0x674230u;
    SET_GPR_U32(ctx, 31, 0x674238u);
    ctx->pc = 0x674180u;
    goto label_674180;
    ctx->pc = 0x674238u;
label_674238:
    // 0x674238: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674238u;
    {
        const bool branch_taken_0x674238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674238u;
        // 0x67423c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674238) {
            ctx->pc = 0x67424Cu;
            goto label_67424c;
        }
    }
    ctx->pc = 0x674240u;
    // 0x674240: 0xc19d098  jal         func_674260
    ctx->pc = 0x674240u;
    SET_GPR_U32(ctx, 31, 0x674248u);
    ctx->pc = 0x674260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674260u, 0x674240u, 0x674248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674248u;
label_674248:
    // 0x674248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67424c:
    // 0x67424c: 0x3e00008  jr          $ra
    ctx->pc = 0x67424Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67424Cu;
        // 0x674250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67424Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674254u;
    // 0x674254: 0x0  nop
    ctx->pc = 0x674254u;
    // NOP
    // 0x674258: 0x3e00008  jr          $ra
    ctx->pc = 0x674258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674258u;
        // 0x67425c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674260u;
}
