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

// Function: FUN_003723a0
// Address: 0x3723a0 - 0x37240c
void FUN_003723a0_0x3723a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003723a0_0x3723a0");
#endif

    switch (ctx->pc) {
        case 0x3723a0u: goto label_3723a0;
        case 0x3723a4u: goto label_3723a4;
        case 0x3723a8u: goto label_3723a8;
        case 0x3723acu: goto label_3723ac;
        case 0x3723b0u: goto label_3723b0;
        case 0x3723b4u: goto label_3723b4;
        case 0x3723b8u: goto label_3723b8;
        case 0x3723bcu: goto label_3723bc;
        case 0x3723c0u: goto label_3723c0;
        case 0x3723c4u: goto label_3723c4;
        case 0x3723c8u: goto label_3723c8;
        case 0x3723ccu: goto label_3723cc;
        case 0x3723d0u: goto label_3723d0;
        case 0x3723d4u: goto label_3723d4;
        case 0x3723d8u: goto label_3723d8;
        case 0x3723dcu: goto label_3723dc;
        case 0x3723e0u: goto label_3723e0;
        case 0x3723e4u: goto label_3723e4;
        case 0x3723e8u: goto label_3723e8;
        case 0x3723ecu: goto label_3723ec;
        case 0x3723f0u: goto label_3723f0;
        case 0x3723f4u: goto label_3723f4;
        case 0x3723f8u: goto label_3723f8;
        case 0x3723fcu: goto label_3723fc;
        case 0x372400u: goto label_372400;
        case 0x372404u: goto label_372404;
        case 0x372408u: goto label_372408;
        default: break;
    }

    ctx->pc = 0x3723a0u;

label_3723a0:
    // 0x3723a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3723a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3723a4:
    // 0x3723a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3723a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3723a8:
    // 0x3723a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3723a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3723ac:
    // 0x3723ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3723acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3723b0:
    // 0x3723b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3723b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3723b4:
    // 0x3723b4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3723b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3723b8:
    // 0x3723b8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x3723b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_3723bc:
    // 0x3723bc: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x3723bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_3723c0:
    // 0x3723c0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3723c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_3723c4:
    // 0x3723c4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_3723c8:
    if (ctx->pc == 0x3723C8u) {
        ctx->pc = 0x3723C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723C4u;
        // 0x3723c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3723CCu;
        goto label_3723cc;
    }
    ctx->pc = 0x3723C4u;
    {
        const bool branch_taken_0x3723c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3723C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723C4u;
        // 0x3723c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3723c4) {
            ctx->pc = 0x3723ECu;
            goto label_3723ec;
        }
    }
    ctx->pc = 0x3723CCu;
label_3723cc:
    // 0x3723cc: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3723ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3723d0:
    // 0x3723d0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3723d4:
    if (ctx->pc == 0x3723D4u) {
        ctx->pc = 0x3723D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723D0u;
        // 0x3723d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3723D8u;
        goto label_3723d8;
    }
    ctx->pc = 0x3723D0u;
    {
        const bool branch_taken_0x3723d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3723D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723D0u;
        // 0x3723d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3723d0) {
            ctx->pc = 0x3723ECu;
            goto label_3723ec;
        }
    }
    ctx->pc = 0x3723D8u;
label_3723d8:
    // 0x3723d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3723d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3723dc:
    // 0x3723dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3723dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3723e0:
    // 0x3723e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3723e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3723e4:
    // 0x3723e4: 0x60f809  jalr        $v1
label_3723e8:
    if (ctx->pc == 0x3723E8u) {
        ctx->pc = 0x3723E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723E4u;
        // 0x3723e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3723ECu;
        goto label_3723ec;
    }
    ctx->pc = 0x3723E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3723ECu);
        ctx->pc = 0x3723E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723E4u;
        // 0x3723e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3723E4u, 0x3723ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3723ECu;
label_3723ec:
    // 0x3723ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3723ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3723f0:
    // 0x3723f0: 0xc0dcc22  jal         func_373088
label_3723f4:
    if (ctx->pc == 0x3723F4u) {
        ctx->pc = 0x3723F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723F0u;
        // 0x3723f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3723F8u;
        goto label_3723f8;
    }
    ctx->pc = 0x3723F0u;
    SET_GPR_U32(ctx, 31, 0x3723F8u);
    ctx->pc = 0x3723F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3723F0u;
    // 0x3723f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x3723F0u, 0x3723F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3723F8u;
label_3723f8:
    // 0x3723f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3723f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3723fc:
    // 0x3723fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3723fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372400:
    // 0x372400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372404:
    // 0x372404: 0x3e00008  jr          $ra
label_372408:
    if (ctx->pc == 0x372408u) {
        ctx->pc = 0x372408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372404u;
        // 0x372408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37240Cu;
        goto label_fallthrough_0x372404;
    }
    ctx->pc = 0x372404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372404u;
        // 0x372408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x372404:
    ctx->pc = 0x37240Cu;
}
