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

// Function: FUN_006df1c0
// Address: 0x6df1c0 - 0x6df220
void FUN_006df1c0_0x6df1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df1c0_0x6df1c0");
#endif

    switch (ctx->pc) {
        case 0x6df1dcu: goto label_6df1dc;
        case 0x6df1f0u: goto label_6df1f0;
        default: break;
    }

    ctx->pc = 0x6df1c0u;

    // 0x6df1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6df1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6df1c4: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x6df1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x6df1c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6df1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6df1cc: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x6df1ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x6df1d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6df1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6df1d4: 0xc066e88  jal         func_19BA20
    ctx->pc = 0x6DF1D4u;
    SET_GPR_U32(ctx, 31, 0x6DF1DCu);
    ctx->pc = 0x6DF1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF1D4u;
    // 0x6df1d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BA20u, 0x6DF1D4u, 0x6DF1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF1DCu;
label_6df1dc:
    // 0x6df1dc: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x6df1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x6df1e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df1e4: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x6df1e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x6df1e8: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x6DF1E8u;
    SET_GPR_U32(ctx, 31, 0x6DF1F0u);
    ctx->pc = 0x6DF1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF1E8u;
    // 0x6df1ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x6DF1E8u, 0x6DF1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF1F0u;
label_6df1f0:
    // 0x6df1f0: 0x8f84c32c  lw          $a0, -0x3CD4($gp)
    ctx->pc = 0x6df1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951724)));
    // 0x6df1f4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6df1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6df1f8: 0x24424d28  addiu       $v0, $v0, 0x4D28
    ctx->pc = 0x6df1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19752));
    // 0x6df1fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6df1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6df200: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6df200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6df204: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6df204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6df208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6df208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6df20c: 0xaf84c32c  sw          $a0, -0x3CD4($gp)
    ctx->pc = 0x6df20cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951724), GPR_U32(ctx, 4));
    // 0x6df210: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x6df210u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x6df214: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6df214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6df218: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF218u;
        // 0x6df21c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF220u;
}
