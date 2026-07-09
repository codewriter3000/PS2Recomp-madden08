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

// Function: sub_00750BB0
// Address: 0x750bb0 - 0x750c10
void sub_00750BB0_0x750bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00750BB0_0x750bb0");
#endif

    switch (ctx->pc) {
        case 0x750be8u: goto label_750be8;
        default: break;
    }

    ctx->pc = 0x750bb0u;

    // 0x750bb0: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x750bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x750bb4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x750bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x750bb8: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x750bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x750bbc: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x750bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x750bc0: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x750bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x750bc4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x750bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x750bc8: 0xa0c30003  sb          $v1, 0x3($a2)
    ctx->pc = 0x750bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x750bcc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x750bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x750bd0: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x750bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x750bd4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x750bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x750bd8: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x750BD8u;
    {
        const bool branch_taken_0x750bd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x750BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750BD8u;
        // 0x750bdc: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750bd8) {
            ctx->pc = 0x750C04u;
            goto label_750c04;
        }
    }
    ctx->pc = 0x750BE0u;
    // 0x750be0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x750be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x750be4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x750be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_750be8:
    // 0x750be8: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x750be8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x750bec: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x750becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x750bf0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x750bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x750bf4: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x750bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x750bf8: 0x0  nop
    ctx->pc = 0x750bf8u;
    // NOP
    // 0x750bfc: 0x14a3fffa  bne         $a1, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x750BFCu;
    {
        const bool branch_taken_0x750bfc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x750C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750BFCu;
        // 0x750c00: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750bfc) {
            ctx->pc = 0x750BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_750be8;
        }
    }
    ctx->pc = 0x750C04u;
label_750c04:
    // 0x750c04: 0x3e00008  jr          $ra
    ctx->pc = 0x750C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750C04u;
        // 0x750c08: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750C0Cu;
    // 0x750c0c: 0x0  nop
    ctx->pc = 0x750c0cu;
    // NOP
}
