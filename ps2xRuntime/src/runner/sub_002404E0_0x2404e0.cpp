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

// Function: sub_002404E0
// Address: 0x2404e0 - 0x240548
void sub_002404E0_0x2404e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002404E0_0x2404e0");
#endif

    switch (ctx->pc) {
        case 0x2404f0u: goto label_2404f0;
        case 0x2404f8u: goto label_2404f8;
        case 0x24050cu: goto label_24050c;
        case 0x240524u: goto label_240524;
        case 0x240538u: goto label_240538;
        default: break;
    }

    ctx->pc = 0x2404e0u;

    // 0x2404e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2404e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2404e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2404e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2404e8: 0xc090414  jal         func_241050
    ctx->pc = 0x2404E8u;
    SET_GPR_U32(ctx, 31, 0x2404F0u);
    ctx->pc = 0x241050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241050u, 0x2404E8u, 0x2404F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404F0u;
label_2404f0:
    // 0x2404f0: 0xc090516  jal         func_241458
    ctx->pc = 0x2404F0u;
    SET_GPR_U32(ctx, 31, 0x2404F8u);
    ctx->pc = 0x241458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241458u, 0x2404F0u, 0x2404F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404F8u;
label_2404f8:
    // 0x2404f8: 0x9382e0bd  lbu         $v0, -0x1F43($gp)
    ctx->pc = 0x2404f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959293)));
    // 0x2404fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2404FCu;
    {
        const bool branch_taken_0x2404fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2404FCu;
        // 0x240500: 0x8f85e0a4  lw          $a1, -0x1F5C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2404fc) {
            ctx->pc = 0x24050Cu;
            goto label_24050c;
        }
    }
    ctx->pc = 0x240504u;
    // 0x240504: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x240504u;
    SET_GPR_U32(ctx, 31, 0x24050Cu);
    ctx->pc = 0x240508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240504u;
    // 0x240508: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x240504u, 0x24050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24050Cu;
label_24050c:
    // 0x24050c: 0x9383e0be  lbu         $v1, -0x1F42($gp)
    ctx->pc = 0x24050cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959294)));
    // 0x240510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x240510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240514: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x240514u;
    {
        const bool branch_taken_0x240514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x240514) {
            ctx->pc = 0x240518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240514u;
            // 0x240518: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24052Cu;
            goto label_24052c;
        }
    }
    ctx->pc = 0x24051Cu;
    // 0x24051c: 0xc085040  jal         func_214100
    ctx->pc = 0x24051Cu;
    SET_GPR_U32(ctx, 31, 0x240524u);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x24051Cu, 0x240524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240524u;
label_240524:
    // 0x240524: 0xa380e0be  sb          $zero, -0x1F42($gp)
    ctx->pc = 0x240524u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959294), (uint8_t)GPR_U32(ctx, 0));
    // 0x240528: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x240528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_24052c:
    // 0x24052c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24052cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240530: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x240530u;
    SET_GPR_U32(ctx, 31, 0x240538u);
    ctx->pc = 0x240534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240530u;
    // 0x240534: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x240530u, 0x240538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240538u;
label_240538:
    // 0x240538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24053c: 0x3e00008  jr          $ra
    ctx->pc = 0x24053Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24053Cu;
        // 0x240540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24053Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240544u;
    // 0x240544: 0x0  nop
    ctx->pc = 0x240544u;
    // NOP
}
