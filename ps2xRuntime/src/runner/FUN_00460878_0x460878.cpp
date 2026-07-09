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

// Function: FUN_00460878
// Address: 0x460878 - 0x4608d0
void FUN_00460878_0x460878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00460878_0x460878");
#endif

    switch (ctx->pc) {
        case 0x460878u: goto label_460878;
        case 0x46087cu: goto label_46087c;
        case 0x460880u: goto label_460880;
        case 0x460884u: goto label_460884;
        case 0x460888u: goto label_460888;
        case 0x46088cu: goto label_46088c;
        case 0x460890u: goto label_460890;
        case 0x460894u: goto label_460894;
        case 0x460898u: goto label_460898;
        case 0x46089cu: goto label_46089c;
        case 0x4608a0u: goto label_4608a0;
        case 0x4608a4u: goto label_4608a4;
        case 0x4608a8u: goto label_4608a8;
        case 0x4608acu: goto label_4608ac;
        case 0x4608b0u: goto label_4608b0;
        case 0x4608b4u: goto label_4608b4;
        case 0x4608b8u: goto label_4608b8;
        case 0x4608bcu: goto label_4608bc;
        case 0x4608c0u: goto label_4608c0;
        case 0x4608c4u: goto label_4608c4;
        case 0x4608c8u: goto label_4608c8;
        case 0x4608ccu: goto label_4608cc;
        default: break;
    }

    ctx->pc = 0x460878u;

label_460878:
    // 0x460878: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x460878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_46087c:
    // 0x46087c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46087cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_460880:
    // 0x460880: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x460880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_460884:
    // 0x460884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x460884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460888:
    // 0x460888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46088c:
    // 0x46088c: 0x8e050448  lw          $a1, 0x448($s0)
    ctx->pc = 0x46088cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1096)));
label_460890:
    // 0x460890: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_460894:
    if (ctx->pc == 0x460894u) {
        ctx->pc = 0x460894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460890u;
        // 0x460894: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460898u;
        goto label_460898;
    }
    ctx->pc = 0x460890u;
    {
        const bool branch_taken_0x460890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x460894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460890u;
        // 0x460894: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460890) {
            ctx->pc = 0x4608B0u;
            goto label_4608b0;
        }
    }
    ctx->pc = 0x460898u;
label_460898:
    // 0x460898: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x460898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_46089c:
    // 0x46089c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x46089cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4608a0:
    // 0x4608a0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4608a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4608a4:
    // 0x4608a4: 0x60f809  jalr        $v1
label_4608a8:
    if (ctx->pc == 0x4608A8u) {
        ctx->pc = 0x4608A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608A4u;
        // 0x4608a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4608ACu;
        goto label_4608ac;
    }
    ctx->pc = 0x4608A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4608ACu);
        ctx->pc = 0x4608A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608A4u;
        // 0x4608a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4608A4u, 0x4608ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4608ACu;
label_4608ac:
    // 0x4608ac: 0xae000448  sw          $zero, 0x448($s0)
    ctx->pc = 0x4608acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 0));
label_4608b0:
    // 0x4608b0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4608b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4608b4:
    // 0x4608b4: 0xc100252  jal         func_400948
label_4608b8:
    if (ctx->pc == 0x4608B8u) {
        ctx->pc = 0x4608B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608B4u;
        // 0x4608b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4608BCu;
        goto label_4608bc;
    }
    ctx->pc = 0x4608B4u;
    SET_GPR_U32(ctx, 31, 0x4608BCu);
    ctx->pc = 0x4608B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4608B4u;
    // 0x4608b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x4608B4u, 0x4608BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4608BCu;
label_4608bc:
    // 0x4608bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4608bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4608c0:
    // 0x4608c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4608c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4608c4:
    // 0x4608c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4608c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4608c8:
    // 0x4608c8: 0x3e00008  jr          $ra
label_4608cc:
    if (ctx->pc == 0x4608CCu) {
        ctx->pc = 0x4608CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608C8u;
        // 0x4608cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4608D0u;
        goto label_fallthrough_0x4608c8;
    }
    ctx->pc = 0x4608C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4608CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4608C8u;
        // 0x4608cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4608C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4608c8:
    ctx->pc = 0x4608D0u;
}
