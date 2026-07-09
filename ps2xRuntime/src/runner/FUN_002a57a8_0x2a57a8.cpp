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

// Function: FUN_002a57a8
// Address: 0x2a57a8 - 0x2a57f8
void FUN_002a57a8_0x2a57a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a57a8_0x2a57a8");
#endif

    switch (ctx->pc) {
        case 0x2a57a8u: goto label_2a57a8;
        case 0x2a57acu: goto label_2a57ac;
        case 0x2a57b0u: goto label_2a57b0;
        case 0x2a57b4u: goto label_2a57b4;
        case 0x2a57b8u: goto label_2a57b8;
        case 0x2a57bcu: goto label_2a57bc;
        case 0x2a57c0u: goto label_2a57c0;
        case 0x2a57c4u: goto label_2a57c4;
        case 0x2a57c8u: goto label_2a57c8;
        case 0x2a57ccu: goto label_2a57cc;
        case 0x2a57d0u: goto label_2a57d0;
        case 0x2a57d4u: goto label_2a57d4;
        case 0x2a57d8u: goto label_2a57d8;
        case 0x2a57dcu: goto label_2a57dc;
        case 0x2a57e0u: goto label_2a57e0;
        case 0x2a57e4u: goto label_2a57e4;
        case 0x2a57e8u: goto label_2a57e8;
        case 0x2a57ecu: goto label_2a57ec;
        case 0x2a57f0u: goto label_2a57f0;
        case 0x2a57f4u: goto label_2a57f4;
        default: break;
    }

    ctx->pc = 0x2a57a8u;

label_2a57a8:
    // 0x2a57a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a57a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2a57ac:
    // 0x2a57ac: 0x9382fd78  lbu         $v0, -0x288($gp)
    ctx->pc = 0x2a57acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966648)));
label_2a57b0:
    // 0x2a57b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a57b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2a57b4:
    // 0x2a57b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2a57b8:
    if (ctx->pc == 0x2A57B8u) {
        ctx->pc = 0x2A57B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A57B4u;
        // 0x2a57b8: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A57BCu;
        goto label_2a57bc;
    }
    ctx->pc = 0x2A57B4u;
    {
        const bool branch_taken_0x2a57b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A57B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A57B4u;
        // 0x2a57b8: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a57b4) {
            ctx->pc = 0x2A57ECu;
            goto label_2a57ec;
        }
    }
    ctx->pc = 0x2A57BCu;
label_2a57bc:
    // 0x2a57bc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2a57bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2a57c0:
    // 0x2a57c0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2a57c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
label_2a57c4:
    // 0x2a57c4: 0x8f83fd88  lw          $v1, -0x278($gp)
    ctx->pc = 0x2a57c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966664)));
label_2a57c8:
    // 0x2a57c8: 0x2484e568  addiu       $a0, $a0, -0x1A98
    ctx->pc = 0x2a57c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960488));
label_2a57cc:
    // 0x2a57cc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a57ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2a57d0:
    // 0x2a57d0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x2a57d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_2a57d4:
    // 0x2a57d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a57d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2a57d8:
    // 0x2a57d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a57d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a57dc:
    // 0x2a57dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a57dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_2a57e0:
    // 0x2a57e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2a57e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2a57e4:
    // 0x2a57e4: 0x40f809  jalr        $v0
label_2a57e8:
    if (ctx->pc == 0x2A57E8u) {
        ctx->pc = 0x2A57E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A57E4u;
        // 0x2a57e8: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A57ECu;
        goto label_2a57ec;
    }
    ctx->pc = 0x2A57E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2A57ECu);
        ctx->pc = 0x2A57E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A57E4u;
        // 0x2a57e8: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A57E4u, 0x2A57ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2A57ECu;
label_2a57ec:
    // 0x2a57ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a57ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2a57f0:
    // 0x2a57f0: 0x3e00008  jr          $ra
label_2a57f4:
    if (ctx->pc == 0x2A57F4u) {
        ctx->pc = 0x2A57F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A57F0u;
        // 0x2a57f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A57F8u;
        goto label_fallthrough_0x2a57f0;
    }
    ctx->pc = 0x2A57F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A57F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A57F0u;
        // 0x2a57f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A57F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2a57f0:
    ctx->pc = 0x2A57F8u;
}
