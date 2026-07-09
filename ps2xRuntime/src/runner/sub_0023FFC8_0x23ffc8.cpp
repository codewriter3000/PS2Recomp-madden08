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

// Function: sub_0023FFC8
// Address: 0x23ffc8 - 0x240028
void sub_0023FFC8_0x23ffc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FFC8_0x23ffc8");
#endif

    switch (ctx->pc) {
        case 0x23ffe8u: goto label_23ffe8;
        case 0x23fff4u: goto label_23fff4;
        case 0x240000u: goto label_240000;
        case 0x240008u: goto label_240008;
        case 0x240010u: goto label_240010;
        case 0x240018u: goto label_240018;
        default: break;
    }

    ctx->pc = 0x23ffc8u;

    // 0x23ffc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23ffc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23ffcc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23ffccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23ffd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ffd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ffd4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23ffd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ffd8: 0x24a5d5f0  addiu       $a1, $a1, -0x2A10
    ctx->pc = 0x23ffd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956528));
    // 0x23ffdc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23ffdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ffe0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23FFE0u;
    SET_GPR_U32(ctx, 31, 0x23FFE8u);
    ctx->pc = 0x23FFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FFE0u;
    // 0x23ffe4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23FFE0u, 0x23FFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFE8u;
label_23ffe8:
    // 0x23ffe8: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23ffe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23ffec: 0xc079e9a  jal         func_1E7A68
    ctx->pc = 0x23FFECu;
    SET_GPR_U32(ctx, 31, 0x23FFF4u);
    ctx->pc = 0x23FFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FFECu;
    // 0x23fff0: 0x2484f2f8  addiu       $a0, $a0, -0xD08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A68u, 0x23FFECu, 0x23FFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FFF4u;
label_23fff4:
    // 0x23fff4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23fff4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23fff8: 0xc078fb4  jal         func_1E3ED0
    ctx->pc = 0x23FFF8u;
    SET_GPR_U32(ctx, 31, 0x240000u);
    ctx->pc = 0x23FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FFF8u;
    // 0x23fffc: 0x2484f808  addiu       $a0, $a0, -0x7F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3ED0u, 0x23FFF8u, 0x240000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240000u;
label_240000:
    // 0x240000: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x240000u;
    SET_GPR_U32(ctx, 31, 0x240008u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x240000u, 0x240008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240008u;
label_240008:
    // 0x240008: 0xc079e9a  jal         func_1E7A68
    ctx->pc = 0x240008u;
    SET_GPR_U32(ctx, 31, 0x240010u);
    ctx->pc = 0x24000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240008u;
    // 0x24000c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A68u, 0x240008u, 0x240010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240010u;
label_240010:
    // 0x240010: 0xc078fb4  jal         func_1E3ED0
    ctx->pc = 0x240010u;
    SET_GPR_U32(ctx, 31, 0x240018u);
    ctx->pc = 0x240014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240010u;
    // 0x240014: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3ED0u, 0x240010u, 0x240018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240018u;
label_240018:
    // 0x240018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24001c: 0x3e00008  jr          $ra
    ctx->pc = 0x24001Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24001Cu;
        // 0x240020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24001Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240024u;
    // 0x240024: 0x0  nop
    ctx->pc = 0x240024u;
    // NOP
}
