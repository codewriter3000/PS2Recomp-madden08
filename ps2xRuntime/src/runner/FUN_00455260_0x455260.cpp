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

// Function: FUN_00455260
// Address: 0x455260 - 0x4552bc
void FUN_00455260_0x455260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00455260_0x455260");
#endif

    switch (ctx->pc) {
        case 0x455270u: goto label_455270;
        case 0x455278u: goto label_455278;
        case 0x455284u: goto label_455284;
        case 0x45528cu: goto label_45528c;
        case 0x455294u: goto label_455294;
        case 0x45529cu: goto label_45529c;
        case 0x4552a4u: goto label_4552a4;
        case 0x4552acu: goto label_4552ac;
        default: break;
    }

    ctx->pc = 0x455260u;

    // 0x455260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x455260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x455264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x455264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x455268: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x455268u;
    SET_GPR_U32(ctx, 31, 0x455270u);
    ctx->pc = 0x45526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455268u;
    // 0x45526c: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x455268u, 0x455270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455270u;
label_455270:
    // 0x455270: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x455270u;
    SET_GPR_U32(ctx, 31, 0x455278u);
    ctx->pc = 0x455274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455270u;
    // 0x455274: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x455270u, 0x455278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455278u;
label_455278:
    // 0x455278: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x455278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x45527c: 0xc1f8688  jal         func_7E1A20
    ctx->pc = 0x45527Cu;
    SET_GPR_U32(ctx, 31, 0x455284u);
    ctx->pc = 0x455280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45527Cu;
    // 0x455280: 0x24844fc8  addiu       $a0, $a0, 0x4FC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A20u, 0x45527Cu, 0x455284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455284u;
label_455284:
    // 0x455284: 0xc1f294e  jal         func_7CA538
    ctx->pc = 0x455284u;
    SET_GPR_U32(ctx, 31, 0x45528Cu);
    ctx->pc = 0x7CA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA538u, 0x455284u, 0x45528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45528Cu;
label_45528c:
    // 0x45528c: 0xc0b4e6c  jal         func_2D39B0
    ctx->pc = 0x45528Cu;
    SET_GPR_U32(ctx, 31, 0x455294u);
    ctx->pc = 0x2D39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D39B0u, 0x45528Cu, 0x455294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455294u;
label_455294:
    // 0x455294: 0xc0df534  jal         func_37D4D0
    ctx->pc = 0x455294u;
    SET_GPR_U32(ctx, 31, 0x45529Cu);
    ctx->pc = 0x37D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D4D0u, 0x455294u, 0x45529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45529Cu;
label_45529c:
    // 0x45529c: 0xc1153f4  jal         func_454FD0
    ctx->pc = 0x45529Cu;
    SET_GPR_U32(ctx, 31, 0x4552A4u);
    ctx->pc = 0x454FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454FD0u, 0x45529Cu, 0x4552A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4552A4u;
label_4552a4:
    // 0x4552a4: 0xc19b910  jal         func_66E440
    ctx->pc = 0x4552A4u;
    SET_GPR_U32(ctx, 31, 0x4552ACu);
    ctx->pc = 0x66E440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E440u, 0x4552A4u, 0x4552ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4552ACu;
label_4552ac:
    // 0x4552ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4552acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4552b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4552b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4552b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4552B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4552B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4552B4u;
        // 0x4552b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4552B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4552BCu;
}
