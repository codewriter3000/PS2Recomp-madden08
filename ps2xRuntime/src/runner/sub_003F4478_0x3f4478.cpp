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

// Function: sub_003F4478
// Address: 0x3f4478 - 0x3f44e0
void sub_003F4478_0x3f4478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4478_0x3f4478");
#endif

    ctx->pc = 0x3f4478u;

    // 0x3f4478: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3f4478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f447c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x3f447cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x3f4480: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3F4480u;
    {
        const bool branch_taken_0x3f4480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4480u;
        // 0x3f4484: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4480) {
            ctx->pc = 0x3F44D0u;
            goto label_3f44d0;
        }
    }
    ctx->pc = 0x3F4488u;
    // 0x3f4488: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x3f4488u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x3f448c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3f448cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x3f4490: 0x24e30002  addiu       $v1, $a3, 0x2
    ctx->pc = 0x3f4490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x3f4494: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3f4494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3f4498: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3F4498u;
    {
        const bool branch_taken_0x3f4498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4498u;
        // 0x3f449c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4498) {
            ctx->pc = 0x3F44D4u;
            goto label_3f44d4;
        }
    }
    ctx->pc = 0x3F44A0u;
    // 0x3f44a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3f44a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3f44a4: 0x52202  srl         $a0, $a1, 8
    ctx->pc = 0x3f44a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x3f44a8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3f44a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3f44ac: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x3f44acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x3f44b0: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x3f44b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x3f44b4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3f44b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3f44b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f44b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f44bc: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x3f44bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x3f44c0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x3f44c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x3f44c4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x3f44c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x3f44c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F44C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F44CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F44C8u;
        // 0x3f44cc: 0xacc2000c  sw          $v0, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F44C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F44D0u;
label_3f44d0:
    // 0x3f44d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f44d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f44d4:
    // 0x3f44d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F44D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F44D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F44D4u;
        // 0x3f44d8: 0xacc20010  sw          $v0, 0x10($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F44D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F44DCu;
    // 0x3f44dc: 0x0  nop
    ctx->pc = 0x3f44dcu;
    // NOP
}
