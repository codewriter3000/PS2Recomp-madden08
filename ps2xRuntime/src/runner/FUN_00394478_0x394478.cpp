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

// Function: FUN_00394478
// Address: 0x394478 - 0x394500
void FUN_00394478_0x394478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394478_0x394478");
#endif

    switch (ctx->pc) {
        case 0x394478u: goto label_394478;
        case 0x39447cu: goto label_39447c;
        case 0x394480u: goto label_394480;
        case 0x394484u: goto label_394484;
        case 0x394488u: goto label_394488;
        case 0x39448cu: goto label_39448c;
        case 0x394490u: goto label_394490;
        case 0x394494u: goto label_394494;
        case 0x394498u: goto label_394498;
        case 0x39449cu: goto label_39449c;
        case 0x3944a0u: goto label_3944a0;
        case 0x3944a4u: goto label_3944a4;
        case 0x3944a8u: goto label_3944a8;
        case 0x3944acu: goto label_3944ac;
        case 0x3944b0u: goto label_3944b0;
        case 0x3944b4u: goto label_3944b4;
        case 0x3944b8u: goto label_3944b8;
        case 0x3944bcu: goto label_3944bc;
        case 0x3944c0u: goto label_3944c0;
        case 0x3944c4u: goto label_3944c4;
        case 0x3944c8u: goto label_3944c8;
        case 0x3944ccu: goto label_3944cc;
        case 0x3944d0u: goto label_3944d0;
        case 0x3944d4u: goto label_3944d4;
        case 0x3944d8u: goto label_3944d8;
        case 0x3944dcu: goto label_3944dc;
        case 0x3944e0u: goto label_3944e0;
        case 0x3944e4u: goto label_3944e4;
        case 0x3944e8u: goto label_3944e8;
        case 0x3944ecu: goto label_3944ec;
        case 0x3944f0u: goto label_3944f0;
        case 0x3944f4u: goto label_3944f4;
        case 0x3944f8u: goto label_3944f8;
        case 0x3944fcu: goto label_3944fc;
        default: break;
    }

    ctx->pc = 0x394478u;

label_394478:
    // 0x394478: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39447c:
    // 0x39447c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39447cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394480:
    // 0x394480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394484:
    // 0x394484: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x394484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394488:
    // 0x394488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39448c:
    // 0x39448c: 0xc115ad6  jal         func_456B58
label_394490:
    if (ctx->pc == 0x394490u) {
        ctx->pc = 0x394490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39448Cu;
        // 0x394490: 0x8e300028  lw          $s0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394494u;
        goto label_394494;
    }
    ctx->pc = 0x39448Cu;
    SET_GPR_U32(ctx, 31, 0x394494u);
    ctx->pc = 0x394490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39448Cu;
    // 0x394490: 0x8e300028  lw          $s0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39448Cu, 0x394494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394494u;
label_394494:
    // 0x394494: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x394494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_394498:
    // 0x394498: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x394498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_39449c:
    // 0x39449c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x39449cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3944a0:
    // 0x3944a0: 0xa0f809  jalr        $a1
label_3944a4:
    if (ctx->pc == 0x3944A4u) {
        ctx->pc = 0x3944A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3944A0u;
        // 0x3944a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3944A8u;
        goto label_3944a8;
    }
    ctx->pc = 0x3944A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3944A8u);
        ctx->pc = 0x3944A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3944A0u;
        // 0x3944a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3944A0u, 0x3944A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3944A8u;
label_3944a8:
    // 0x3944a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3944a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3944ac:
    // 0x3944ac: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x3944acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_3944b0:
    // 0x3944b0: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x3944b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_3944b4:
    // 0x3944b4: 0xa0f809  jalr        $a1
label_3944b8:
    if (ctx->pc == 0x3944B8u) {
        ctx->pc = 0x3944B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3944B4u;
        // 0x3944b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3944BCu;
        goto label_3944bc;
    }
    ctx->pc = 0x3944B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3944BCu);
        ctx->pc = 0x3944B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3944B4u;
        // 0x3944b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3944B4u, 0x3944BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3944BCu;
label_3944bc:
    // 0x3944bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3944bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3944c0:
    // 0x3944c0: 0x26260024  addiu       $a2, $s1, 0x24
    ctx->pc = 0x3944c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_3944c4:
    // 0x3944c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3944c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3944c8:
    // 0x3944c8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3944c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3944cc:
    // 0x3944cc: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3944ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3944d0:
    // 0x3944d0: 0xe0f809  jalr        $a3
label_3944d4:
    if (ctx->pc == 0x3944D4u) {
        ctx->pc = 0x3944D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3944D0u;
        // 0x3944d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3944D8u;
        goto label_3944d8;
    }
    ctx->pc = 0x3944D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3944D8u);
        ctx->pc = 0x3944D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3944D0u;
        // 0x3944d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3944D0u, 0x3944D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3944D8u;
label_3944d8:
    // 0x3944d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3944d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3944dc:
    // 0x3944dc: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x3944dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3944e0:
    // 0x3944e0: 0xc115d5a  jal         func_457568
label_3944e4:
    if (ctx->pc == 0x3944E4u) {
        ctx->pc = 0x3944E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3944E0u;
        // 0x3944e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3944E8u;
        goto label_3944e8;
    }
    ctx->pc = 0x3944E0u;
    SET_GPR_U32(ctx, 31, 0x3944E8u);
    ctx->pc = 0x3944E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3944E0u;
    // 0x3944e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3944E0u, 0x3944E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3944E8u;
label_3944e8:
    // 0x3944e8: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x3944e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
label_3944ec:
    // 0x3944ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3944ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3944f0:
    // 0x3944f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3944f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3944f4:
    // 0x3944f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3944f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3944f8:
    // 0x3944f8: 0x3e00008  jr          $ra
label_3944fc:
    if (ctx->pc == 0x3944FCu) {
        ctx->pc = 0x3944FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3944F8u;
        // 0x3944fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394500u;
        goto label_fallthrough_0x3944f8;
    }
    ctx->pc = 0x3944F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3944FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3944F8u;
        // 0x3944fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3944F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3944f8:
    ctx->pc = 0x394500u;
}
