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

// Function: sub_002795F8
// Address: 0x2795f8 - 0x2796d0
void sub_002795F8_0x2795f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002795F8_0x2795f8");
#endif

    switch (ctx->pc) {
        case 0x279624u: goto label_279624;
        case 0x279640u: goto label_279640;
        case 0x279660u: goto label_279660;
        case 0x279670u: goto label_279670;
        case 0x279688u: goto label_279688;
        case 0x2796acu: goto label_2796ac;
        default: break;
    }

    ctx->pc = 0x2795f8u;

    // 0x2795f8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2795f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2795fc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2795fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x279600: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x279600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x279604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x279604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279608: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x279608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x27960c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x27960cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x279610: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x279610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x279614: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x279614u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279618: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x279618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27961c: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x27961Cu;
    SET_GPR_U32(ctx, 31, 0x279624u);
    ctx->pc = 0x279620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27961Cu;
    // 0x279620: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x27961Cu, 0x279624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279624u;
label_279624:
    // 0x279624: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x279628: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x279628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x27962c: 0x24a50710  addiu       $a1, $a1, 0x710
    ctx->pc = 0x27962cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1808));
    // 0x279630: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x279630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279638: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279638u;
    SET_GPR_U32(ctx, 31, 0x279640u);
    ctx->pc = 0x27963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279638u;
    // 0x27963c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279638u, 0x279640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279640u;
label_279640:
    // 0x279640: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x279640u;
    {
        const bool branch_taken_0x279640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x279644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279640u;
        // 0x279644: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279640) {
            ctx->pc = 0x279660u;
            goto label_279660;
        }
    }
    ctx->pc = 0x279648u;
    // 0x279648: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27964c: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x27964cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x279650: 0x24a50748  addiu       $a1, $a1, 0x748
    ctx->pc = 0x279650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1864));
    // 0x279654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279658u;
    SET_GPR_U32(ctx, 31, 0x279660u);
    ctx->pc = 0x27965Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279658u;
    // 0x27965c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279658u, 0x279660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279660u;
label_279660:
    // 0x279660: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x279660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279664: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x279664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279668: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x279668u;
    SET_GPR_U32(ctx, 31, 0x279670u);
    ctx->pc = 0x27966Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279668u;
    // 0x27966c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x279668u, 0x279670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279670u;
label_279670:
    // 0x279670: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x279670u;
    {
        const bool branch_taken_0x279670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x279674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279670u;
        // 0x279674: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279670) {
            ctx->pc = 0x2796A4u;
            goto label_2796a4;
        }
    }
    ctx->pc = 0x279678u;
    // 0x279678: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x279678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27967c: 0x2406ff99  addiu       $a2, $zero, -0x67
    ctx->pc = 0x27967cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967193));
    // 0x279680: 0x2405ffb0  addiu       $a1, $zero, -0x50
    ctx->pc = 0x279680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
    // 0x279684: 0x0  nop
    ctx->pc = 0x279684u;
    // NOP
label_279688:
    // 0x279688: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x279688u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27968c: 0x50460001  beql        $v0, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x27968Cu;
    {
        const bool branch_taken_0x27968c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x27968c) {
            ctx->pc = 0x279690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27968Cu;
            // 0x279690: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279694u;
            goto label_279694;
        }
    }
    ctx->pc = 0x279694u;
label_279694:
    // 0x279694: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x279694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x279698: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x279698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x27969c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27969Cu;
    {
        const bool branch_taken_0x27969c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2796A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27969Cu;
        // 0x2796a0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27969c) {
            ctx->pc = 0x279688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_279688;
        }
    }
    ctx->pc = 0x2796A4u;
label_2796a4:
    // 0x2796a4: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2796A4u;
    SET_GPR_U32(ctx, 31, 0x2796ACu);
    ctx->pc = 0x2796A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2796A4u;
    // 0x2796a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2796A4u, 0x2796ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2796ACu;
label_2796ac:
    // 0x2796ac: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2796acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2796b0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2796b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2796b4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2796b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2796b8: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x2796b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x2796bc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2796bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2796c0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2796c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2796c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2796C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2796C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2796C4u;
        // 0x2796c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2796C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2796CCu;
    // 0x2796cc: 0x0  nop
    ctx->pc = 0x2796ccu;
    // NOP
}
