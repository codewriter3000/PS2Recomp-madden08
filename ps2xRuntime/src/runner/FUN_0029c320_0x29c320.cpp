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

// Function: FUN_0029c320
// Address: 0x29c320 - 0x29c384
void FUN_0029c320_0x29c320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029c320_0x29c320");
#endif

    switch (ctx->pc) {
        case 0x29c350u: goto label_29c350;
        case 0x29c35cu: goto label_29c35c;
        case 0x29c368u: goto label_29c368;
        case 0x29c370u: goto label_29c370;
        default: break;
    }

    ctx->pc = 0x29c320u;

    // 0x29c320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29c320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29c324: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29c324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x29c328: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29c328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c32c: 0x2602fffa  addiu       $v0, $s0, -0x6
    ctx->pc = 0x29c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x29c330: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x29c330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x29c334: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x29C334u;
    {
        const bool branch_taken_0x29c334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C334u;
        // 0x29c338: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c334) {
            ctx->pc = 0x29C35Cu;
            goto label_29c35c;
        }
    }
    ctx->pc = 0x29C33Cu;
    // 0x29c33c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29c340: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x29c344: 0x24842f14  addiu       $a0, $a0, 0x2F14
    ctx->pc = 0x29c344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12052));
    // 0x29c348: 0xc1c1526  jal         func_705498
    ctx->pc = 0x29C348u;
    SET_GPR_U32(ctx, 31, 0x29C350u);
    ctx->pc = 0x29C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C348u;
    // 0x29c34c: 0xaf8257a4  sw          $v0, 0x57A4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705498u, 0x29C348u, 0x29C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C350u;
label_29c350:
    // 0x29c350: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x29c350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x29c354: 0xc1c1528  jal         func_7054A0
    ctx->pc = 0x29C354u;
    SET_GPR_U32(ctx, 31, 0x29C35Cu);
    ctx->pc = 0x29C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C354u;
    // 0x29c358: 0x2484c0d8  addiu       $a0, $a0, -0x3F28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7054A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7054A0u, 0x29C354u, 0x29C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C35Cu;
label_29c35c:
    // 0x29c35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29c35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c360: 0xc1c2506  jal         func_709418
    ctx->pc = 0x29C360u;
    SET_GPR_U32(ctx, 31, 0x29C368u);
    ctx->pc = 0x29C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C360u;
    // 0x29c364: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x29C360u, 0x29C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C368u;
label_29c368:
    // 0x29c368: 0xc1c2518  jal         func_709460
    ctx->pc = 0x29C368u;
    SET_GPR_U32(ctx, 31, 0x29C370u);
    ctx->pc = 0x709460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709460u, 0x29C368u, 0x29C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C370u;
label_29c370:
    // 0x29c370: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29c370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29c374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29c374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29c378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29c378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29c37c: 0x3e00008  jr          $ra
    ctx->pc = 0x29C37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C37Cu;
        // 0x29c380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C384u;
}
