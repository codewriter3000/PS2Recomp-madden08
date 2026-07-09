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

// Function: sub_003943B0
// Address: 0x3943b0 - 0x394420
void sub_003943B0_0x3943b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003943B0_0x3943b0");
#endif

    switch (ctx->pc) {
        case 0x3943b0u: goto label_3943b0;
        case 0x3943b4u: goto label_3943b4;
        case 0x3943b8u: goto label_3943b8;
        case 0x3943bcu: goto label_3943bc;
        case 0x3943c0u: goto label_3943c0;
        case 0x3943c4u: goto label_3943c4;
        case 0x3943c8u: goto label_3943c8;
        case 0x3943ccu: goto label_3943cc;
        case 0x3943d0u: goto label_3943d0;
        case 0x3943d4u: goto label_3943d4;
        case 0x3943d8u: goto label_3943d8;
        case 0x3943dcu: goto label_3943dc;
        case 0x3943e0u: goto label_3943e0;
        case 0x3943e4u: goto label_3943e4;
        case 0x3943e8u: goto label_3943e8;
        case 0x3943ecu: goto label_3943ec;
        case 0x3943f0u: goto label_3943f0;
        case 0x3943f4u: goto label_3943f4;
        case 0x3943f8u: goto label_3943f8;
        case 0x3943fcu: goto label_3943fc;
        case 0x394400u: goto label_394400;
        case 0x394404u: goto label_394404;
        case 0x394408u: goto label_394408;
        case 0x39440cu: goto label_39440c;
        case 0x394410u: goto label_394410;
        case 0x394414u: goto label_394414;
        case 0x394418u: goto label_394418;
        case 0x39441cu: goto label_39441c;
        default: break;
    }

    ctx->pc = 0x3943b0u;

label_3943b0:
    // 0x3943b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3943b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3943b4:
    // 0x3943b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3943b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3943b8:
    // 0x3943b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3943b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3943bc:
    // 0x3943bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3943bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3943c0:
    // 0x3943c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3943c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3943c4:
    // 0x3943c4: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x3943c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3943c8:
    // 0x3943c8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3943c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3943cc:
    // 0x3943cc: 0x84640118  lh          $a0, 0x118($v1)
    ctx->pc = 0x3943ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 280)));
label_3943d0:
    // 0x3943d0: 0x8c62011c  lw          $v0, 0x11C($v1)
    ctx->pc = 0x3943d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 284)));
label_3943d4:
    // 0x3943d4: 0x40f809  jalr        $v0
label_3943d8:
    if (ctx->pc == 0x3943D8u) {
        ctx->pc = 0x3943D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3943D4u;
        // 0x3943d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3943DCu;
        goto label_3943dc;
    }
    ctx->pc = 0x3943D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3943DCu);
        ctx->pc = 0x3943D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3943D4u;
        // 0x3943d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3943D4u, 0x3943DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3943DCu;
label_3943dc:
    // 0x3943dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3943dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3943e0:
    // 0x3943e0: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x3943e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3943e4:
    // 0x3943e4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3943e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3943e8:
    // 0x3943e8: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3943e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3943ec:
    // 0x3943ec: 0xc0f809  jalr        $a2
label_3943f0:
    if (ctx->pc == 0x3943F0u) {
        ctx->pc = 0x3943F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3943ECu;
        // 0x3943f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3943F4u;
        goto label_3943f4;
    }
    ctx->pc = 0x3943ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3943F4u);
        ctx->pc = 0x3943F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3943ECu;
        // 0x3943f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3943ECu, 0x3943F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3943F4u;
label_3943f4:
    // 0x3943f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3943f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3943f8:
    // 0x3943f8: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x3943f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3943fc:
    // 0x3943fc: 0xc115d5a  jal         func_457568
label_394400:
    if (ctx->pc == 0x394400u) {
        ctx->pc = 0x394400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3943FCu;
        // 0x394400: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394404u;
        goto label_394404;
    }
    ctx->pc = 0x3943FCu;
    SET_GPR_U32(ctx, 31, 0x394404u);
    ctx->pc = 0x394400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3943FCu;
    // 0x394400: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3943FCu, 0x394404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394404u;
label_394404:
    // 0x394404: 0xae300030  sw          $s0, 0x30($s1)
    ctx->pc = 0x394404u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
label_394408:
    // 0x394408: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39440c:
    // 0x39440c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39440cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394410:
    // 0x394410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394414:
    // 0x394414: 0x3e00008  jr          $ra
label_394418:
    if (ctx->pc == 0x394418u) {
        ctx->pc = 0x394418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394414u;
        // 0x394418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39441Cu;
        goto label_39441c;
    }
    ctx->pc = 0x394414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394414u;
        // 0x394418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39441Cu;
label_39441c:
    // 0x39441c: 0x0  nop
    ctx->pc = 0x39441cu;
    // NOP
}
