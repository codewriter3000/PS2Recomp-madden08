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

// Function: FUN_004715b8
// Address: 0x4715b8 - 0x4715f8
void FUN_004715b8_0x4715b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004715b8_0x4715b8");
#endif

    switch (ctx->pc) {
        case 0x4715e8u: goto label_4715e8;
        default: break;
    }

    ctx->pc = 0x4715b8u;

    // 0x4715b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4715b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4715bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x4715bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4715c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4715c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4715c4: 0x27828278  addiu       $v0, $gp, -0x7D88
    ctx->pc = 0x4715c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935160));
    // 0x4715c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4715c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4715cc: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4715ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4715d0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x4715d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4715d4: 0x24a55f10  addiu       $a1, $a1, 0x5F10
    ctx->pc = 0x4715d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24336));
    // 0x4715d8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x4715d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4715dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4715dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4715e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4715E0u;
    SET_GPR_U32(ctx, 31, 0x4715E8u);
    ctx->pc = 0x4715E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4715E0u;
    // 0x4715e4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4715E0u, 0x4715E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4715E8u;
label_4715e8:
    // 0x4715e8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x4715e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4715ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4715ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4715f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4715F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4715F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4715F0u;
        // 0x4715f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4715F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4715F8u;
}
