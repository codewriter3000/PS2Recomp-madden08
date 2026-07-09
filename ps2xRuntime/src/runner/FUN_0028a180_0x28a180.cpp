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

// Function: FUN_0028a180
// Address: 0x28a180 - 0x28a1e0
void FUN_0028a180_0x28a180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028a180_0x28a180");
#endif

    switch (ctx->pc) {
        case 0x28a1c8u: goto label_28a1c8;
        case 0x28a1d0u: goto label_28a1d0;
        default: break;
    }

    ctx->pc = 0x28a180u;

    // 0x28a180: 0x9783f7ee  lhu         $v1, -0x812($gp)
    ctx->pc = 0x28a180u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965230)));
    // 0x28a184: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28a184u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28a188: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28a188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28a18c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x28a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x28a190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28a190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28a194: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x28a194u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x28a198: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x28A198u;
    {
        const bool branch_taken_0x28a198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A198u;
        // 0x28a19c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a198) {
            ctx->pc = 0x28A1C8u;
            goto label_28a1c8;
        }
    }
    ctx->pc = 0x28A1A0u;
    // 0x28a1a0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28a1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28a1a4: 0x8c625958  lw          $v0, 0x5958($v1)
    ctx->pc = 0x28a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885958u));
    // 0x28a1a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28A1A8u;
    {
        const bool branch_taken_0x28a1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A1A8u;
        // 0x28a1ac: 0x24665958  addiu       $a2, $v1, 0x5958 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 22872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a1a8) {
            ctx->pc = 0x28A1C8u;
            goto label_28a1c8;
        }
    }
    ctx->pc = 0x28A1B0u;
    // 0x28a1b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28a1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28a1b4: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x28a1b4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x28a1b8: 0x24a55418  addiu       $a1, $a1, 0x5418
    ctx->pc = 0x28a1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21528));
    // 0x28a1bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28a1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a1c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28A1C0u;
    SET_GPR_U32(ctx, 31, 0x28A1C8u);
    ctx->pc = 0x28A1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A1C0u;
    // 0x28a1c4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28A1C0u, 0x28A1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A1C8u;
label_28a1c8:
    // 0x28a1c8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28A1C8u;
    SET_GPR_U32(ctx, 31, 0x28A1D0u);
    ctx->pc = 0x28A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A1C8u;
    // 0x28a1cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28A1C8u, 0x28A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A1D0u;
label_28a1d0:
    // 0x28a1d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a1d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28a1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x28A1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A1D8u;
        // 0x28a1dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A1E0u;
}
