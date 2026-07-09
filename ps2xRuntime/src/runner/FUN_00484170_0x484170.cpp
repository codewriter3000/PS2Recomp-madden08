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

// Function: FUN_00484170
// Address: 0x484170 - 0x484214
void FUN_00484170_0x484170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484170_0x484170");
#endif

    switch (ctx->pc) {
        case 0x484180u: goto label_484180;
        case 0x484190u: goto label_484190;
        case 0x484198u: goto label_484198;
        case 0x4841a8u: goto label_4841a8;
        case 0x4841b4u: goto label_4841b4;
        case 0x4841c0u: goto label_4841c0;
        case 0x4841ccu: goto label_4841cc;
        case 0x4841d8u: goto label_4841d8;
        case 0x4841e4u: goto label_4841e4;
        case 0x4841f0u: goto label_4841f0;
        case 0x4841fcu: goto label_4841fc;
        default: break;
    }

    ctx->pc = 0x484170u;

    // 0x484170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484178: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x484178u;
    SET_GPR_U32(ctx, 31, 0x484180u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x484178u, 0x484180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484180u;
label_484180:
    // 0x484180: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x484180u;
    {
        const bool branch_taken_0x484180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x484180) {
            ctx->pc = 0x4841A0u;
            goto label_4841a0;
        }
    }
    ctx->pc = 0x484188u;
    // 0x484188: 0xc128558  jal         func_4A1560
    ctx->pc = 0x484188u;
    SET_GPR_U32(ctx, 31, 0x484190u);
    ctx->pc = 0x48418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484188u;
    // 0x48418c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1560u, 0x484188u, 0x484190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484190u;
label_484190:
    // 0x484190: 0xc1285c2  jal         func_4A1708
    ctx->pc = 0x484190u;
    SET_GPR_U32(ctx, 31, 0x484198u);
    ctx->pc = 0x4A1708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1708u, 0x484190u, 0x484198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484198u;
label_484198:
    // 0x484198: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x484198u;
    {
        const bool branch_taken_0x484198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484198u;
        // 0x48419c: 0xa38084a9  sb          $zero, -0x7B57($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935721), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484198) {
            ctx->pc = 0x484204u;
            goto label_484204;
        }
    }
    ctx->pc = 0x4841A0u;
label_4841a0:
    // 0x4841a0: 0xc128558  jal         func_4A1560
    ctx->pc = 0x4841A0u;
    SET_GPR_U32(ctx, 31, 0x4841A8u);
    ctx->pc = 0x4841A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841A0u;
    // 0x4841a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1560u, 0x4841A0u, 0x4841A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841A8u;
label_4841a8:
    // 0x4841a8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x4841a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4841ac: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841ACu;
    SET_GPR_U32(ctx, 31, 0x4841B4u);
    ctx->pc = 0x4841B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841ACu;
    // 0x4841b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841ACu, 0x4841B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841B4u;
label_4841b4:
    // 0x4841b4: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x4841b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4841b8: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841B8u;
    SET_GPR_U32(ctx, 31, 0x4841C0u);
    ctx->pc = 0x4841BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841B8u;
    // 0x4841bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841B8u, 0x4841C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841C0u;
label_4841c0:
    // 0x4841c0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x4841c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4841c4: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841C4u;
    SET_GPR_U32(ctx, 31, 0x4841CCu);
    ctx->pc = 0x4841C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841C4u;
    // 0x4841c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841C4u, 0x4841CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841CCu;
label_4841cc:
    // 0x4841cc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x4841ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4841d0: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841D0u;
    SET_GPR_U32(ctx, 31, 0x4841D8u);
    ctx->pc = 0x4841D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841D0u;
    // 0x4841d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841D0u, 0x4841D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841D8u;
label_4841d8:
    // 0x4841d8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x4841d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4841dc: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841DCu;
    SET_GPR_U32(ctx, 31, 0x4841E4u);
    ctx->pc = 0x4841E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841DCu;
    // 0x4841e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841DCu, 0x4841E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841E4u;
label_4841e4:
    // 0x4841e4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x4841e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4841e8: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841E8u;
    SET_GPR_U32(ctx, 31, 0x4841F0u);
    ctx->pc = 0x4841ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841E8u;
    // 0x4841ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841E8u, 0x4841F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841F0u;
label_4841f0:
    // 0x4841f0: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x4841f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4841f4: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4841F4u;
    SET_GPR_U32(ctx, 31, 0x4841FCu);
    ctx->pc = 0x4841F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4841F4u;
    // 0x4841f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4841F4u, 0x4841FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4841FCu;
label_4841fc:
    // 0x4841fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4841fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484200: 0xa38384a9  sb          $v1, -0x7B57($gp)
    ctx->pc = 0x484200u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935721), (uint8_t)GPR_U32(ctx, 3));
label_484204:
    // 0x484204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48420c: 0x3e00008  jr          $ra
    ctx->pc = 0x48420Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48420Cu;
        // 0x484210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48420Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484214u;
}
