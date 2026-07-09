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

// Function: FUN_003af7e0
// Address: 0x3af7e0 - 0x3af848
void FUN_003af7e0_0x3af7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af7e0_0x3af7e0");
#endif

    switch (ctx->pc) {
        case 0x3af7e0u: goto label_3af7e0;
        case 0x3af7e4u: goto label_3af7e4;
        case 0x3af7e8u: goto label_3af7e8;
        case 0x3af7ecu: goto label_3af7ec;
        case 0x3af7f0u: goto label_3af7f0;
        case 0x3af7f4u: goto label_3af7f4;
        case 0x3af7f8u: goto label_3af7f8;
        case 0x3af7fcu: goto label_3af7fc;
        case 0x3af800u: goto label_3af800;
        case 0x3af804u: goto label_3af804;
        case 0x3af808u: goto label_3af808;
        case 0x3af80cu: goto label_3af80c;
        case 0x3af810u: goto label_3af810;
        case 0x3af814u: goto label_3af814;
        case 0x3af818u: goto label_3af818;
        case 0x3af81cu: goto label_3af81c;
        case 0x3af820u: goto label_3af820;
        case 0x3af824u: goto label_3af824;
        case 0x3af828u: goto label_3af828;
        case 0x3af82cu: goto label_3af82c;
        case 0x3af830u: goto label_3af830;
        case 0x3af834u: goto label_3af834;
        case 0x3af838u: goto label_3af838;
        case 0x3af83cu: goto label_3af83c;
        case 0x3af840u: goto label_3af840;
        case 0x3af844u: goto label_3af844;
        default: break;
    }

    ctx->pc = 0x3af7e0u;

label_3af7e0:
    // 0x3af7e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3af7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3af7e4:
    // 0x3af7e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3af7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3af7e8:
    // 0x3af7e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3af7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3af7ec:
    // 0x3af7ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af7f0:
    // 0x3af7f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af7f4:
    // 0x3af7f4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3af7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3af7f8:
    // 0x3af7f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3af7fc:
    if (ctx->pc == 0x3AF7FCu) {
        ctx->pc = 0x3AF7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7F8u;
        // 0x3af7fc: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF800u;
        goto label_3af800;
    }
    ctx->pc = 0x3AF7F8u;
    {
        const bool branch_taken_0x3af7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF7F8u;
        // 0x3af7fc: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af7f8) {
            ctx->pc = 0x3AF820u;
            goto label_3af820;
        }
    }
    ctx->pc = 0x3AF800u;
label_3af800:
    // 0x3af800: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af804:
    // 0x3af804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af808:
    // 0x3af808: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3af808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af80c:
    // 0x3af80c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af810:
    // 0x3af810: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af814:
    // 0x3af814: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af818:
    // 0x3af818: 0x60f809  jalr        $v1
label_3af81c:
    if (ctx->pc == 0x3AF81Cu) {
        ctx->pc = 0x3AF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF818u;
        // 0x3af81c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF820u;
        goto label_3af820;
    }
    ctx->pc = 0x3AF818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF820u);
        ctx->pc = 0x3AF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF818u;
        // 0x3af81c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF818u, 0x3AF820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF820u;
label_3af820:
    // 0x3af820: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3af824:
    if (ctx->pc == 0x3AF824u) {
        ctx->pc = 0x3AF824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF820u;
        // 0x3af824: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF828u;
        goto label_3af828;
    }
    ctx->pc = 0x3AF820u;
    {
        const bool branch_taken_0x3af820 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF820u;
        // 0x3af824: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af820) {
            ctx->pc = 0x3AF834u;
            goto label_3af834;
        }
    }
    ctx->pc = 0x3AF828u;
label_3af828:
    // 0x3af828: 0xc115d3c  jal         func_4574F0
label_3af82c:
    if (ctx->pc == 0x3AF82Cu) {
        ctx->pc = 0x3AF82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF828u;
        // 0x3af82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF830u;
        goto label_3af830;
    }
    ctx->pc = 0x3AF828u;
    SET_GPR_U32(ctx, 31, 0x3AF830u);
    ctx->pc = 0x3AF82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF828u;
    // 0x3af82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF828u, 0x3AF830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF830u;
label_3af830:
    // 0x3af830: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3af830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af834:
    // 0x3af834: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3af834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af838:
    // 0x3af838: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3af838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af83c:
    // 0x3af83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af840:
    // 0x3af840: 0x3e00008  jr          $ra
label_3af844:
    if (ctx->pc == 0x3AF844u) {
        ctx->pc = 0x3AF844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF840u;
        // 0x3af844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF848u;
        goto label_fallthrough_0x3af840;
    }
    ctx->pc = 0x3AF840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF840u;
        // 0x3af844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af840:
    ctx->pc = 0x3AF848u;
}
