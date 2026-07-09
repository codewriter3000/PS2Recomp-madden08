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

// Function: FUN_003987f8
// Address: 0x3987f8 - 0x398858
void FUN_003987f8_0x3987f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003987f8_0x3987f8");
#endif

    switch (ctx->pc) {
        case 0x3987f8u: goto label_3987f8;
        case 0x3987fcu: goto label_3987fc;
        case 0x398800u: goto label_398800;
        case 0x398804u: goto label_398804;
        case 0x398808u: goto label_398808;
        case 0x39880cu: goto label_39880c;
        case 0x398810u: goto label_398810;
        case 0x398814u: goto label_398814;
        case 0x398818u: goto label_398818;
        case 0x39881cu: goto label_39881c;
        case 0x398820u: goto label_398820;
        case 0x398824u: goto label_398824;
        case 0x398828u: goto label_398828;
        case 0x39882cu: goto label_39882c;
        case 0x398830u: goto label_398830;
        case 0x398834u: goto label_398834;
        case 0x398838u: goto label_398838;
        case 0x39883cu: goto label_39883c;
        case 0x398840u: goto label_398840;
        case 0x398844u: goto label_398844;
        case 0x398848u: goto label_398848;
        case 0x39884cu: goto label_39884c;
        case 0x398850u: goto label_398850;
        case 0x398854u: goto label_398854;
        default: break;
    }

    ctx->pc = 0x3987f8u;

label_3987f8:
    // 0x3987f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3987f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3987fc:
    // 0x3987fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3987fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_398800:
    // 0x398800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x398800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_398804:
    // 0x398804: 0xc0e94d2  jal         func_3A5348
label_398808:
    if (ctx->pc == 0x398808u) {
        ctx->pc = 0x398808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398804u;
        // 0x398808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39880Cu;
        goto label_39880c;
    }
    ctx->pc = 0x398804u;
    SET_GPR_U32(ctx, 31, 0x39880Cu);
    ctx->pc = 0x398808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398804u;
    // 0x398808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398804u, 0x39880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39880Cu;
label_39880c:
    // 0x39880c: 0xc0df54c  jal         func_37D530
label_398810:
    if (ctx->pc == 0x398810u) {
        ctx->pc = 0x398810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39880Cu;
        // 0x398810: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398814u;
        goto label_398814;
    }
    ctx->pc = 0x39880Cu;
    SET_GPR_U32(ctx, 31, 0x398814u);
    ctx->pc = 0x398810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39880Cu;
    // 0x398810: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x39880Cu, 0x398814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398814u;
label_398814:
    // 0x398814: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398818:
    // 0x398818: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x398818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_39881c:
    // 0x39881c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x39881cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_398820:
    // 0x398820: 0xa0f809  jalr        $a1
label_398824:
    if (ctx->pc == 0x398824u) {
        ctx->pc = 0x398824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398820u;
        // 0x398824: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398828u;
        goto label_398828;
    }
    ctx->pc = 0x398820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398828u);
        ctx->pc = 0x398824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398820u;
        // 0x398824: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398820u, 0x398828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398828u;
label_398828:
    // 0x398828: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39882c:
    // 0x39882c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39882cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398830:
    // 0x398830: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x398830u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_398834:
    // 0x398834: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x398834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_398838:
    // 0x398838: 0xc0f809  jalr        $a2
label_39883c:
    if (ctx->pc == 0x39883Cu) {
        ctx->pc = 0x39883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398838u;
        // 0x39883c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398840u;
        goto label_398840;
    }
    ctx->pc = 0x398838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x398840u);
        ctx->pc = 0x39883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398838u;
        // 0x39883c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398838u, 0x398840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398840u;
label_398840:
    // 0x398840: 0xc0e9520  jal         func_3A5480
label_398844:
    if (ctx->pc == 0x398844u) {
        ctx->pc = 0x398844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398840u;
        // 0x398844: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398848u;
        goto label_398848;
    }
    ctx->pc = 0x398840u;
    SET_GPR_U32(ctx, 31, 0x398848u);
    ctx->pc = 0x398844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398840u;
    // 0x398844: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x398840u, 0x398848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398848u;
label_398848:
    // 0x398848: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x398848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39884c:
    // 0x39884c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39884cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398850:
    // 0x398850: 0x3e00008  jr          $ra
label_398854:
    if (ctx->pc == 0x398854u) {
        ctx->pc = 0x398854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398850u;
        // 0x398854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398858u;
        goto label_fallthrough_0x398850;
    }
    ctx->pc = 0x398850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398850u;
        // 0x398854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398850:
    ctx->pc = 0x398858u;
}
