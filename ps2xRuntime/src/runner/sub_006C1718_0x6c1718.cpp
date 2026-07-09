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

// Function: sub_006C1718
// Address: 0x6c1718 - 0x6c1768
void sub_006C1718_0x6c1718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C1718_0x6c1718");
#endif

    switch (ctx->pc) {
        case 0x6c1728u: goto label_6c1728;
        case 0x6c173cu: goto label_6c173c;
        case 0x6c1748u: goto label_6c1748;
        case 0x6c1750u: goto label_6c1750;
        case 0x6c1758u: goto label_6c1758;
        default: break;
    }

    ctx->pc = 0x6c1718u;

    // 0x6c1718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c1718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c171c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c171cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c1720: 0xc1b8e72  jal         func_6E39C8
    ctx->pc = 0x6C1720u;
    SET_GPR_U32(ctx, 31, 0x6C1728u);
    ctx->pc = 0x6E39C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39C8u, 0x6C1720u, 0x6C1728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1728u;
label_6c1728:
    // 0x6c1728: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x6c1728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x6c172c: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x6c172cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x6c1730: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x6c1730u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x6c1734: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6C1734u;
    SET_GPR_U32(ctx, 31, 0x6C173Cu);
    ctx->pc = 0x6C1738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1734u;
    // 0x6c1738: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6C1734u, 0x6C173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C173Cu;
label_6c173c:
    // 0x6c173c: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x6c173cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x6c1740: 0xc1b9006  jal         func_6E4018
    ctx->pc = 0x6C1740u;
    SET_GPR_U32(ctx, 31, 0x6C1748u);
    ctx->pc = 0x6C1744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1740u;
    // 0x6c1744: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4018u, 0x6C1740u, 0x6C1748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1748u;
label_6c1748:
    // 0x6c1748: 0xc1b08a8  jal         func_6C22A0
    ctx->pc = 0x6C1748u;
    SET_GPR_U32(ctx, 31, 0x6C1750u);
    ctx->pc = 0x6C174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1748u;
    // 0x6c174c: 0xaf82bb00  sw          $v0, -0x4500($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949632), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C22A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C22A0u, 0x6C1748u, 0x6C1750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1750u;
label_6c1750:
    // 0x6c1750: 0xc1b0910  jal         func_6C2440
    ctx->pc = 0x6C1750u;
    SET_GPR_U32(ctx, 31, 0x6C1758u);
    ctx->pc = 0x6C2440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2440u, 0x6C1750u, 0x6C1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1758u;
label_6c1758:
    // 0x6c1758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c175c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C175Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C175Cu;
        // 0x6c1760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C175Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1764u;
    // 0x6c1764: 0x0  nop
    ctx->pc = 0x6c1764u;
    // NOP
}
