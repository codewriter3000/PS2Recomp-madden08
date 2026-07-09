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

// Function: FUN_00399088
// Address: 0x399088 - 0x3990e0
void FUN_00399088_0x399088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399088_0x399088");
#endif

    switch (ctx->pc) {
        case 0x399088u: goto label_399088;
        case 0x39908cu: goto label_39908c;
        case 0x399090u: goto label_399090;
        case 0x399094u: goto label_399094;
        case 0x399098u: goto label_399098;
        case 0x39909cu: goto label_39909c;
        case 0x3990a0u: goto label_3990a0;
        case 0x3990a4u: goto label_3990a4;
        case 0x3990a8u: goto label_3990a8;
        case 0x3990acu: goto label_3990ac;
        case 0x3990b0u: goto label_3990b0;
        case 0x3990b4u: goto label_3990b4;
        case 0x3990b8u: goto label_3990b8;
        case 0x3990bcu: goto label_3990bc;
        case 0x3990c0u: goto label_3990c0;
        case 0x3990c4u: goto label_3990c4;
        case 0x3990c8u: goto label_3990c8;
        case 0x3990ccu: goto label_3990cc;
        case 0x3990d0u: goto label_3990d0;
        case 0x3990d4u: goto label_3990d4;
        case 0x3990d8u: goto label_3990d8;
        case 0x3990dcu: goto label_3990dc;
        default: break;
    }

    ctx->pc = 0x399088u;

label_399088:
    // 0x399088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39908c:
    // 0x39908c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39908cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399090:
    // 0x399090: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_399094:
    if (ctx->pc == 0x399094u) {
        ctx->pc = 0x399094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399090u;
        // 0x399094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399098u;
        goto label_399098;
    }
    ctx->pc = 0x399090u;
    {
        const bool branch_taken_0x399090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399090u;
        // 0x399094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399090) {
            ctx->pc = 0x3990CCu;
            goto label_3990cc;
        }
    }
    ctx->pc = 0x399098u;
label_399098:
    // 0x399098: 0x8f8336b8  lw          $v1, 0x36B8($gp)
    ctx->pc = 0x399098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_39909c:
    // 0x39909c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x39909cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3990a0:
    // 0x3990a0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3990a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3990a4:
    // 0x3990a4: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x3990a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3990a8:
    // 0x3990a8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3990a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3990ac:
    // 0x3990ac: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3990acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3990b0:
    // 0x3990b0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3990b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3990b4:
    // 0x3990b4: 0x40f809  jalr        $v0
label_3990b8:
    if (ctx->pc == 0x3990B8u) {
        ctx->pc = 0x3990B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990B4u;
        // 0x3990b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990BCu;
        goto label_3990bc;
    }
    ctx->pc = 0x3990B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3990BCu);
        ctx->pc = 0x3990B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990B4u;
        // 0x3990b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3990B4u, 0x3990BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3990BCu;
label_3990bc:
    // 0x3990bc: 0xc0e9506  jal         func_3A5418
label_3990c0:
    if (ctx->pc == 0x3990C0u) {
        ctx->pc = 0x3990C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990BCu;
        // 0x3990c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990C4u;
        goto label_3990c4;
    }
    ctx->pc = 0x3990BCu;
    SET_GPR_U32(ctx, 31, 0x3990C4u);
    ctx->pc = 0x3990C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3990BCu;
    // 0x3990c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3990BCu, 0x3990C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3990C4u;
label_3990c4:
    // 0x3990c4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3990c8:
    if (ctx->pc == 0x3990C8u) {
        ctx->pc = 0x3990C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990C4u;
        // 0x3990c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990CCu;
        goto label_3990cc;
    }
    ctx->pc = 0x3990C4u;
    {
        const bool branch_taken_0x3990c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3990C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990C4u;
        // 0x3990c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3990c4) {
            ctx->pc = 0x3990D8u;
            goto label_3990d8;
        }
    }
    ctx->pc = 0x3990CCu;
label_3990cc:
    // 0x3990cc: 0xc0e94f0  jal         func_3A53C0
label_3990d0:
    if (ctx->pc == 0x3990D0u) {
        ctx->pc = 0x3990D4u;
        goto label_3990d4;
    }
    ctx->pc = 0x3990CCu;
    SET_GPR_U32(ctx, 31, 0x3990D4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3990CCu, 0x3990D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3990D4u;
label_3990d4:
    // 0x3990d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3990d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3990d8:
    // 0x3990d8: 0x3e00008  jr          $ra
label_3990dc:
    if (ctx->pc == 0x3990DCu) {
        ctx->pc = 0x3990DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990D8u;
        // 0x3990dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990E0u;
        goto label_fallthrough_0x3990d8;
    }
    ctx->pc = 0x3990D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3990DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990D8u;
        // 0x3990dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3990D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3990d8:
    ctx->pc = 0x3990E0u;
}
