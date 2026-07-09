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

// Function: FUN_003527b0
// Address: 0x3527b0 - 0x352808
void FUN_003527b0_0x3527b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003527b0_0x3527b0");
#endif

    switch (ctx->pc) {
        case 0x3527b0u: goto label_3527b0;
        case 0x3527b4u: goto label_3527b4;
        case 0x3527b8u: goto label_3527b8;
        case 0x3527bcu: goto label_3527bc;
        case 0x3527c0u: goto label_3527c0;
        case 0x3527c4u: goto label_3527c4;
        case 0x3527c8u: goto label_3527c8;
        case 0x3527ccu: goto label_3527cc;
        case 0x3527d0u: goto label_3527d0;
        case 0x3527d4u: goto label_3527d4;
        case 0x3527d8u: goto label_3527d8;
        case 0x3527dcu: goto label_3527dc;
        case 0x3527e0u: goto label_3527e0;
        case 0x3527e4u: goto label_3527e4;
        case 0x3527e8u: goto label_3527e8;
        case 0x3527ecu: goto label_3527ec;
        case 0x3527f0u: goto label_3527f0;
        case 0x3527f4u: goto label_3527f4;
        case 0x3527f8u: goto label_3527f8;
        case 0x3527fcu: goto label_3527fc;
        case 0x352800u: goto label_352800;
        case 0x352804u: goto label_352804;
        default: break;
    }

    ctx->pc = 0x3527b0u;

label_3527b0:
    // 0x3527b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3527b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3527b4:
    // 0x3527b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3527b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3527b8:
    // 0x3527b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3527b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3527bc:
    // 0x3527bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3527bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3527c0:
    // 0x3527c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3527c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3527c4:
    // 0x3527c4: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3527c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3527c8:
    // 0x3527c8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3527cc:
    if (ctx->pc == 0x3527CCu) {
        ctx->pc = 0x3527CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527C8u;
        // 0x3527cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3527D0u;
        goto label_3527d0;
    }
    ctx->pc = 0x3527C8u;
    {
        const bool branch_taken_0x3527c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3527CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527C8u;
        // 0x3527cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3527c8) {
            ctx->pc = 0x3527E8u;
            goto label_3527e8;
        }
    }
    ctx->pc = 0x3527D0u;
label_3527d0:
    // 0x3527d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3527d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3527d4:
    // 0x3527d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3527d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3527d8:
    // 0x3527d8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3527d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3527dc:
    // 0x3527dc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3527dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3527e0:
    // 0x3527e0: 0x60f809  jalr        $v1
label_3527e4:
    if (ctx->pc == 0x3527E4u) {
        ctx->pc = 0x3527E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527E0u;
        // 0x3527e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3527E8u;
        goto label_3527e8;
    }
    ctx->pc = 0x3527E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3527E8u);
        ctx->pc = 0x3527E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527E0u;
        // 0x3527e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3527E0u, 0x3527E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3527E8u;
label_3527e8:
    // 0x3527e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3527e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3527ec:
    // 0x3527ec: 0xc0dcc22  jal         func_373088
label_3527f0:
    if (ctx->pc == 0x3527F0u) {
        ctx->pc = 0x3527F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527ECu;
        // 0x3527f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3527F4u;
        goto label_3527f4;
    }
    ctx->pc = 0x3527ECu;
    SET_GPR_U32(ctx, 31, 0x3527F4u);
    ctx->pc = 0x3527F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3527ECu;
    // 0x3527f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x3527ECu, 0x3527F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3527F4u;
label_3527f4:
    // 0x3527f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3527f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3527f8:
    // 0x3527f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3527f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3527fc:
    // 0x3527fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3527fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352800:
    // 0x352800: 0x3e00008  jr          $ra
label_352804:
    if (ctx->pc == 0x352804u) {
        ctx->pc = 0x352804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352800u;
        // 0x352804: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352808u;
        goto label_fallthrough_0x352800;
    }
    ctx->pc = 0x352800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352800u;
        // 0x352804: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352800:
    ctx->pc = 0x352808u;
}
