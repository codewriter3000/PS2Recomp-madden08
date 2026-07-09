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

// Function: FUN_005abfe0
// Address: 0x5abfe0 - 0x5ac040
void FUN_005abfe0_0x5abfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005abfe0_0x5abfe0");
#endif

    switch (ctx->pc) {
        case 0x5ac010u: goto label_5ac010;
        case 0x5ac020u: goto label_5ac020;
        case 0x5ac02cu: goto label_5ac02c;
        default: break;
    }

    ctx->pc = 0x5abfe0u;

    // 0x5abfe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5abfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5abfe4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5abfe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5abfe8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5abfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5abfec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5abfecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abff0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5abff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5abff4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5abff4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5abff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5abff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5abffc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5ABFFCu;
    {
        const bool branch_taken_0x5abffc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABFFCu;
        // 0x5ac000: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abffc) {
            ctx->pc = 0x5AC010u;
            goto label_5ac010;
        }
    }
    ctx->pc = 0x5AC004u;
    // 0x5ac004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ac004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac008: 0xc169f70  jal         func_5A7DC0
    ctx->pc = 0x5AC008u;
    SET_GPR_U32(ctx, 31, 0x5AC010u);
    ctx->pc = 0x5AC00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC008u;
    // 0x5ac00c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7DC0u, 0x5AC008u, 0x5AC010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC010u;
label_5ac010:
    // 0x5ac010: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AC010u;
    {
        const bool branch_taken_0x5ac010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AC014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC010u;
        // 0x5ac014: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac010) {
            ctx->pc = 0x5AC024u;
            goto label_5ac024;
        }
    }
    ctx->pc = 0x5AC018u;
    // 0x5ac018: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5AC018u;
    SET_GPR_U32(ctx, 31, 0x5AC020u);
    ctx->pc = 0x5AC01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC018u;
    // 0x5ac01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5AC018u, 0x5AC020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC020u;
label_5ac020:
    // 0x5ac020: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5ac020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5ac024:
    // 0x5ac024: 0xc168738  jal         func_5A1CE0
    ctx->pc = 0x5AC024u;
    SET_GPR_U32(ctx, 31, 0x5AC02Cu);
    ctx->pc = 0x5AC028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC024u;
    // 0x5ac028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1CE0u, 0x5AC024u, 0x5AC02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC02Cu;
label_5ac02c:
    // 0x5ac02c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5ac02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ac030: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5ac030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ac034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ac034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ac038: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC038u;
        // 0x5ac03c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC040u;
}
