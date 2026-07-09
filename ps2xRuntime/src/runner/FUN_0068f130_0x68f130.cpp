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

// Function: FUN_0068f130
// Address: 0x68f130 - 0x68f198
void FUN_0068f130_0x68f130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068f130_0x68f130");
#endif

    switch (ctx->pc) {
        case 0x68f144u: goto label_68f144;
        case 0x68f164u: goto label_68f164;
        default: break;
    }

    ctx->pc = 0x68f130u;

    // 0x68f130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68f130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68f134: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68f134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68f138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f13c: 0xc1a3bbc  jal         func_68EEF0
    ctx->pc = 0x68F13Cu;
    SET_GPR_U32(ctx, 31, 0x68F144u);
    ctx->pc = 0x68F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F13Cu;
    // 0x68f140: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68EEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EEF0u, 0x68F13Cu, 0x68F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F144u;
label_68f144:
    // 0x68f144: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68F144u;
    {
        const bool branch_taken_0x68f144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x68F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F144u;
        // 0x68f148: 0x8f82af0c  lw          $v0, -0x50F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f144) {
            ctx->pc = 0x68F15Cu;
            goto label_68f15c;
        }
    }
    ctx->pc = 0x68F14Cu;
    // 0x68f14c: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68F14Cu;
    {
        const bool branch_taken_0x68f14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x68f14c) {
            ctx->pc = 0x68F15Cu;
            goto label_68f15c;
        }
    }
    ctx->pc = 0x68F154u;
    // 0x68f154: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x68F154u;
    {
        const bool branch_taken_0x68f154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F154u;
        // 0x68f158: 0xaf90af0c  sw          $s0, -0x50F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294946572), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f154) {
            ctx->pc = 0x68F184u;
            goto label_68f184;
        }
    }
    ctx->pc = 0x68F15Cu;
label_68f15c:
    // 0x68f15c: 0xc1a3bcc  jal         func_68EF30
    ctx->pc = 0x68F15Cu;
    SET_GPR_U32(ctx, 31, 0x68F164u);
    ctx->pc = 0x68EF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EF30u, 0x68F15Cu, 0x68F164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F164u;
label_68f164:
    // 0x68f164: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x68f164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f168: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x68F168u;
    {
        const bool branch_taken_0x68f168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x68f168) {
            ctx->pc = 0x68F16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68F168u;
            // 0x68f16c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68F184u;
            goto label_68f184;
        }
    }
    ctx->pc = 0x68F170u;
    // 0x68f170: 0x8f82af0c  lw          $v0, -0x50F4($gp)
    ctx->pc = 0x68f170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946572)));
    // 0x68f174: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x68f174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x68f178: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x68F178u;
    {
        const bool branch_taken_0x68f178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x68f178) {
            ctx->pc = 0x68F17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68F178u;
            // 0x68f17c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68F184u;
            goto label_68f184;
        }
    }
    ctx->pc = 0x68F180u;
    // 0x68f180: 0xaf83af0c  sw          $v1, -0x50F4($gp)
    ctx->pc = 0x68f180u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946572), GPR_U32(ctx, 3));
label_68f184:
    // 0x68f184: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68f184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f18c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68f18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68f190: 0x3e00008  jr          $ra
    ctx->pc = 0x68F190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F190u;
        // 0x68f194: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F198u;
}
