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

// Function: FUN_0070f470
// Address: 0x70f470 - 0x70f4d8
void FUN_0070f470_0x70f470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070f470_0x70f470");
#endif

    switch (ctx->pc) {
        case 0x70f480u: goto label_70f480;
        case 0x70f488u: goto label_70f488;
        case 0x70f490u: goto label_70f490;
        case 0x70f498u: goto label_70f498;
        case 0x70f4a0u: goto label_70f4a0;
        case 0x70f4a8u: goto label_70f4a8;
        case 0x70f4b0u: goto label_70f4b0;
        case 0x70f4b8u: goto label_70f4b8;
        case 0x70f4c0u: goto label_70f4c0;
        case 0x70f4ccu: goto label_70f4cc;
        default: break;
    }

    ctx->pc = 0x70f470u;

    // 0x70f470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70f470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70f474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70f474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70f478: 0xc1ca7b6  jal         func_729ED8
    ctx->pc = 0x70F478u;
    SET_GPR_U32(ctx, 31, 0x70F480u);
    ctx->pc = 0x729ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729ED8u, 0x70F478u, 0x70F480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F480u;
label_70f480:
    // 0x70f480: 0xc1c8a90  jal         func_722A40
    ctx->pc = 0x70F480u;
    SET_GPR_U32(ctx, 31, 0x70F488u);
    ctx->pc = 0x722A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722A40u, 0x70F480u, 0x70F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F488u;
label_70f488:
    // 0x70f488: 0xc1c32da  jal         func_70CB68
    ctx->pc = 0x70F488u;
    SET_GPR_U32(ctx, 31, 0x70F490u);
    ctx->pc = 0x70CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70CB68u, 0x70F488u, 0x70F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F490u;
label_70f490:
    // 0x70f490: 0xc1c37d4  jal         func_70DF50
    ctx->pc = 0x70F490u;
    SET_GPR_U32(ctx, 31, 0x70F498u);
    ctx->pc = 0x70DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DF50u, 0x70F490u, 0x70F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F498u;
label_70f498:
    // 0x70f498: 0xc1c5f1a  jal         func_717C68
    ctx->pc = 0x70F498u;
    SET_GPR_U32(ctx, 31, 0x70F4A0u);
    ctx->pc = 0x717C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717C68u, 0x70F498u, 0x70F4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F4A0u;
label_70f4a0:
    // 0x70f4a0: 0xc1c522e  jal         func_7148B8
    ctx->pc = 0x70F4A0u;
    SET_GPR_U32(ctx, 31, 0x70F4A8u);
    ctx->pc = 0x70F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F4A0u;
    // 0x70f4a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7148B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7148B8u, 0x70F4A0u, 0x70F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F4A8u;
label_70f4a8:
    // 0x70f4a8: 0xc1c569c  jal         func_715A70
    ctx->pc = 0x70F4A8u;
    SET_GPR_U32(ctx, 31, 0x70F4B0u);
    ctx->pc = 0x715A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715A70u, 0x70F4A8u, 0x70F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F4B0u;
label_70f4b0:
    // 0x70f4b0: 0xc1c4588  jal         func_711620
    ctx->pc = 0x70F4B0u;
    SET_GPR_U32(ctx, 31, 0x70F4B8u);
    ctx->pc = 0x711620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711620u, 0x70F4B0u, 0x70F4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F4B8u;
label_70f4b8:
    // 0x70f4b8: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x70F4B8u;
    SET_GPR_U32(ctx, 31, 0x70F4C0u);
    ctx->pc = 0x70F4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F4B8u;
    // 0x70f4bc: 0x8f8453e8  lw          $a0, 0x53E8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x70F4B8u, 0x70F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F4C0u;
label_70f4c0:
    // 0x70f4c0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x70f4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x70f4c4: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x70F4C4u;
    SET_GPR_U32(ctx, 31, 0x70F4CCu);
    ctx->pc = 0x70F4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F4C4u;
    // 0x70f4c8: 0x8c64f9a8  lw          $a0, -0x658($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965672)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x70F4C4u, 0x70F4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F4CCu;
label_70f4cc:
    // 0x70f4cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70f4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x70F4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F4D0u;
        // 0x70f4d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F4D8u;
}
