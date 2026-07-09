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

// Function: FUN_00846a90
// Address: 0x846a90 - 0x846b08
void FUN_00846a90_0x846a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00846a90_0x846a90");
#endif

    switch (ctx->pc) {
        case 0x846ab0u: goto label_846ab0;
        default: break;
    }

    ctx->pc = 0x846a90u;

    // 0x846a90: 0x87835b8a  lh          $v1, 0x5B8A($gp)
    ctx->pc = 0x846a90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x846a94: 0x87825b82  lh          $v0, 0x5B82($gp)
    ctx->pc = 0x846a94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x846a98: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x846A98u;
    {
        const bool branch_taken_0x846a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x846A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846A98u;
        // 0x846a9c: 0x97855b8a  lhu         $a1, 0x5B8A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846a98) {
            ctx->pc = 0x846B00u;
            goto label_846b00;
        }
    }
    ctx->pc = 0x846AA0u;
    // 0x846aa0: 0x8f865b98  lw          $a2, 0x5B98($gp)
    ctx->pc = 0x846aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x846aa4: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x846AA4u;
    {
        const bool branch_taken_0x846aa4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x846AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846AA4u;
        // 0x846aa8: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846aa4) {
            ctx->pc = 0x846B00u;
            goto label_846b00;
        }
    }
    ctx->pc = 0x846AACu;
    // 0x846aac: 0x2447ebf0  addiu       $a3, $v0, -0x1410
    ctx->pc = 0x846aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
label_846ab0:
    // 0x846ab0: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x846ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x846ab4: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x846ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x846ab8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x846ab8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846abc: 0x8f845b9c  lw          $a0, 0x5B9C($gp)
    ctx->pc = 0x846abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23452)));
    // 0x846ac0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x846ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x846ac4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x846ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x846ac8: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x846ac8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x846acc: 0xa7835b8a  sh          $v1, 0x5B8A($gp)
    ctx->pc = 0x846accu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 3));
    // 0x846ad0: 0xaf865b98  sw          $a2, 0x5B98($gp)
    ctx->pc = 0x846ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 6));
    // 0x846ad4: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x846ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x846ad8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x846ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x846adc: 0x93825b8a  lbu         $v0, 0x5B8A($gp)
    ctx->pc = 0x846adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x846ae0: 0x87835b82  lh          $v1, 0x5B82($gp)
    ctx->pc = 0x846ae0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x846ae4: 0xaf845b9c  sw          $a0, 0x5B9C($gp)
    ctx->pc = 0x846ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 4));
    // 0x846ae8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x846ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846aec: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x846AECu;
    {
        const bool branch_taken_0x846aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x846AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846AECu;
        // 0x846af0: 0xa7825b8a  sh          $v0, 0x5B8A($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846aec) {
            ctx->pc = 0x846B00u;
            goto label_846b00;
        }
    }
    ctx->pc = 0x846AF4u;
    // 0x846af4: 0x8f825b98  lw          $v0, 0x5B98($gp)
    ctx->pc = 0x846af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x846af8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x846AF8u;
    {
        const bool branch_taken_0x846af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x846AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846AF8u;
        // 0x846afc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846af8) {
            ctx->pc = 0x846AB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846ab0;
        }
    }
    ctx->pc = 0x846B00u;
label_846b00:
    // 0x846b00: 0x3e00008  jr          $ra
    ctx->pc = 0x846B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x846B08u;
}
