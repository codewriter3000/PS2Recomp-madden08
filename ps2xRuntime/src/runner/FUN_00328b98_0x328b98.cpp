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

// Function: FUN_00328b98
// Address: 0x328b98 - 0x328bf4
void FUN_00328b98_0x328b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328b98_0x328b98");
#endif

    switch (ctx->pc) {
        case 0x328b98u: goto label_328b98;
        case 0x328b9cu: goto label_328b9c;
        case 0x328ba0u: goto label_328ba0;
        case 0x328ba4u: goto label_328ba4;
        case 0x328ba8u: goto label_328ba8;
        case 0x328bacu: goto label_328bac;
        case 0x328bb0u: goto label_328bb0;
        case 0x328bb4u: goto label_328bb4;
        case 0x328bb8u: goto label_328bb8;
        case 0x328bbcu: goto label_328bbc;
        case 0x328bc0u: goto label_328bc0;
        case 0x328bc4u: goto label_328bc4;
        case 0x328bc8u: goto label_328bc8;
        case 0x328bccu: goto label_328bcc;
        case 0x328bd0u: goto label_328bd0;
        case 0x328bd4u: goto label_328bd4;
        case 0x328bd8u: goto label_328bd8;
        case 0x328bdcu: goto label_328bdc;
        case 0x328be0u: goto label_328be0;
        case 0x328be4u: goto label_328be4;
        case 0x328be8u: goto label_328be8;
        case 0x328becu: goto label_328bec;
        case 0x328bf0u: goto label_328bf0;
        default: break;
    }

    ctx->pc = 0x328b98u;

label_328b98:
    // 0x328b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_328b9c:
    // 0x328b9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_328ba0:
    // 0x328ba0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_328ba4:
    // 0x328ba4: 0x24427450  addiu       $v0, $v0, 0x7450
    ctx->pc = 0x328ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29776));
label_328ba8:
    // 0x328ba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_328bac:
    // 0x328bac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x328bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_328bb0:
    // 0x328bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_328bb4:
    // 0x328bb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328bb8:
    // 0x328bb8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x328bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_328bbc:
    // 0x328bbc: 0xc0ca372  jal         func_328DC8
label_328bc0:
    if (ctx->pc == 0x328BC0u) {
        ctx->pc = 0x328BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BBCu;
        // 0x328bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328BC4u;
        goto label_328bc4;
    }
    ctx->pc = 0x328BBCu;
    SET_GPR_U32(ctx, 31, 0x328BC4u);
    ctx->pc = 0x328BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328BBCu;
    // 0x328bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x328BBCu, 0x328BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328BC4u;
label_328bc4:
    // 0x328bc4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328bc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328bc8:
    // 0x328bc8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_328bcc:
    if (ctx->pc == 0x328BCCu) {
        ctx->pc = 0x328BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BC8u;
        // 0x328bcc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328BD0u;
        goto label_328bd0;
    }
    ctx->pc = 0x328BC8u;
    {
        const bool branch_taken_0x328bc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BC8u;
        // 0x328bcc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328bc8) {
            ctx->pc = 0x328BE0u;
            goto label_328be0;
        }
    }
    ctx->pc = 0x328BD0u;
label_328bd0:
    // 0x328bd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328bd4:
    // 0x328bd4: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x328bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_328bd8:
    // 0x328bd8: 0x60f809  jalr        $v1
label_328bdc:
    if (ctx->pc == 0x328BDCu) {
        ctx->pc = 0x328BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BD8u;
        // 0x328bdc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328BE0u;
        goto label_328be0;
    }
    ctx->pc = 0x328BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328BE0u);
        ctx->pc = 0x328BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BD8u;
        // 0x328bdc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328BD8u, 0x328BE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328BE0u;
label_328be0:
    // 0x328be0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328be4:
    // 0x328be4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328be4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328be8:
    // 0x328be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328bec:
    // 0x328bec: 0x3e00008  jr          $ra
label_328bf0:
    if (ctx->pc == 0x328BF0u) {
        ctx->pc = 0x328BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BECu;
        // 0x328bf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328BF4u;
        goto label_fallthrough_0x328bec;
    }
    ctx->pc = 0x328BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BECu;
        // 0x328bf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x328bec:
    ctx->pc = 0x328BF4u;
}
