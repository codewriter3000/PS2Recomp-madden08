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

// Function: FUN_00359850
// Address: 0x359850 - 0x3598a8
void FUN_00359850_0x359850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359850_0x359850");
#endif

    switch (ctx->pc) {
        case 0x359850u: goto label_359850;
        case 0x359854u: goto label_359854;
        case 0x359858u: goto label_359858;
        case 0x35985cu: goto label_35985c;
        case 0x359860u: goto label_359860;
        case 0x359864u: goto label_359864;
        case 0x359868u: goto label_359868;
        case 0x35986cu: goto label_35986c;
        case 0x359870u: goto label_359870;
        case 0x359874u: goto label_359874;
        case 0x359878u: goto label_359878;
        case 0x35987cu: goto label_35987c;
        case 0x359880u: goto label_359880;
        case 0x359884u: goto label_359884;
        case 0x359888u: goto label_359888;
        case 0x35988cu: goto label_35988c;
        case 0x359890u: goto label_359890;
        case 0x359894u: goto label_359894;
        case 0x359898u: goto label_359898;
        case 0x35989cu: goto label_35989c;
        case 0x3598a0u: goto label_3598a0;
        case 0x3598a4u: goto label_3598a4;
        default: break;
    }

    ctx->pc = 0x359850u;

label_359850:
    // 0x359850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x359850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_359854:
    // 0x359854: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359858:
    // 0x359858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35985c:
    // 0x35985c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_359860:
    // 0x359860: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x359860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_359864:
    // 0x359864: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x359864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_359868:
    // 0x359868: 0xc117230  jal         func_45C8C0
label_35986c:
    if (ctx->pc == 0x35986Cu) {
        ctx->pc = 0x35986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359868u;
        // 0x35986c: 0x8c900008  lw          $s0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359870u;
        goto label_359870;
    }
    ctx->pc = 0x359868u;
    SET_GPR_U32(ctx, 31, 0x359870u);
    ctx->pc = 0x35986Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359868u;
    // 0x35986c: 0x8c900008  lw          $s0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x359868u, 0x359870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359870u;
label_359870:
    // 0x359870: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x359870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_359874:
    // 0x359874: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x359874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_359878:
    // 0x359878: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x359878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_35987c:
    // 0x35987c: 0xa0f809  jalr        $a1
label_359880:
    if (ctx->pc == 0x359880u) {
        ctx->pc = 0x359880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35987Cu;
        // 0x359880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359884u;
        goto label_359884;
    }
    ctx->pc = 0x35987Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x359884u);
        ctx->pc = 0x359880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35987Cu;
        // 0x359880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35987Cu, 0x359884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359884u;
label_359884:
    // 0x359884: 0x3c057274  lui         $a1, 0x7274
    ctx->pc = 0x359884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29300 << 16));
label_359888:
    // 0x359888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x359888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35988c:
    // 0x35988c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35988cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359890:
    // 0x359890: 0xc0f5972  jal         func_3D65C8
label_359894:
    if (ctx->pc == 0x359894u) {
        ctx->pc = 0x359894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359890u;
        // 0x359894: 0x34a5696d  ori         $a1, $a1, 0x696D (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
        ctx->in_delay_slot = false;
        ctx->pc = 0x359898u;
        goto label_359898;
    }
    ctx->pc = 0x359890u;
    SET_GPR_U32(ctx, 31, 0x359898u);
    ctx->pc = 0x359894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359890u;
    // 0x359894: 0x34a5696d  ori         $a1, $a1, 0x696D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D65C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D65C8u, 0x359890u, 0x359898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359898u;
label_359898:
    // 0x359898: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x359898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35989c:
    // 0x35989c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35989cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3598a0:
    // 0x3598a0: 0x3e00008  jr          $ra
label_3598a4:
    if (ctx->pc == 0x3598A4u) {
        ctx->pc = 0x3598A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3598A0u;
        // 0x3598a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3598A8u;
        goto label_fallthrough_0x3598a0;
    }
    ctx->pc = 0x3598A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3598A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3598A0u;
        // 0x3598a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3598A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3598a0:
    ctx->pc = 0x3598A8u;
}
