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

// Function: FUN_0021a428
// Address: 0x21a428 - 0x21a47c
void FUN_0021a428_0x21a428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021a428_0x21a428");
#endif

    switch (ctx->pc) {
        case 0x21a444u: goto label_21a444;
        case 0x21a468u: goto label_21a468;
        default: break;
    }

    ctx->pc = 0x21a428u;

    // 0x21a428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a42c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a430: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a438: 0x24a5f170  addiu       $a1, $a1, -0xE90
    ctx->pc = 0x21a438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963568));
    // 0x21a43c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A43Cu;
    SET_GPR_U32(ctx, 31, 0x21A444u);
    ctx->pc = 0x21A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A43Cu;
    // 0x21a440: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A43Cu, 0x21A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A444u;
label_21a444:
    // 0x21a444: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a448: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A448u;
    {
        const bool branch_taken_0x21a448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A448u;
        // 0x21a44c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a448) {
            ctx->pc = 0x21A470u;
            goto label_21a470;
        }
    }
    ctx->pc = 0x21A450u;
    // 0x21a450: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21a450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a454: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x21a454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x21a458: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21A458u;
    {
        const bool branch_taken_0x21a458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A458u;
        // 0x21a45c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a458) {
            ctx->pc = 0x21A474u;
            goto label_21a474;
        }
    }
    ctx->pc = 0x21A460u;
    // 0x21a460: 0xc199b60  jal         func_666D80
    ctx->pc = 0x21A460u;
    SET_GPR_U32(ctx, 31, 0x21A468u);
    ctx->pc = 0x666D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666D80u, 0x21A460u, 0x21A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A468u;
label_21a468:
    // 0x21a468: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a468u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a46c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21a46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21a470:
    // 0x21a470: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21a470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_21a474:
    // 0x21a474: 0x3e00008  jr          $ra
    ctx->pc = 0x21A474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A474u;
        // 0x21a478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A47Cu;
}
