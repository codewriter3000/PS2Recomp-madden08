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

// Function: sub_00481A10
// Address: 0x481a10 - 0x481a90
void sub_00481A10_0x481a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481A10_0x481a10");
#endif

    switch (ctx->pc) {
        case 0x481a30u: goto label_481a30;
        case 0x481a68u: goto label_481a68;
        default: break;
    }

    ctx->pc = 0x481a10u;

    // 0x481a10: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x481a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x481a14: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x481a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x481a18: 0x8c438398  lw          $v1, -0x7C68($v0)
    ctx->pc = 0x481a18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x858398u));
    // 0x481a1c: 0x24458398  addiu       $a1, $v0, -0x7C68
    ctx->pc = 0x481a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935448));
    // 0x481a20: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x481A20u;
    {
        const bool branch_taken_0x481a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x481A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481A20u;
        // 0x481a24: 0x3c060086  lui         $a2, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481a20) {
            ctx->pc = 0x481A4Cu;
            goto label_481a4c;
        }
    }
    ctx->pc = 0x481A28u;
    // 0x481a28: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x481a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x481a2c: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x481a2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
label_481a30:
    // 0x481a30: 0xa4a2000e  sh          $v0, 0xE($a1)
    ctx->pc = 0x481a30u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x481a34: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x481a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x481a38: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x481a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x481a3c: 0x0  nop
    ctx->pc = 0x481a3cu;
    // NOP
    // 0x481a40: 0x0  nop
    ctx->pc = 0x481a40u;
    // NOP
    // 0x481a44: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x481A44u;
    {
        const bool branch_taken_0x481a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x481a44) {
            ctx->pc = 0x481A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481A44u;
            // 0x481a48: 0x94a2000c  lhu         $v0, 0xC($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_481a30;
        }
    }
    ctx->pc = 0x481A4Cu;
label_481a4c:
    // 0x481a4c: 0x8cc383e8  lw          $v1, -0x7C18($a2)
    ctx->pc = 0x481a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294935528)));
    // 0x481a50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x481a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x481a54: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x481A54u;
    {
        const bool branch_taken_0x481a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x481A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481A54u;
        // 0x481a58: 0x24c583e8  addiu       $a1, $a2, -0x7C18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481a54) {
            ctx->pc = 0x481A84u;
            goto label_481a84;
        }
    }
    ctx->pc = 0x481A5Cu;
    // 0x481a5c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x481a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x481a60: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x481a60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x481a64: 0x0  nop
    ctx->pc = 0x481a64u;
    // NOP
label_481a68:
    // 0x481a68: 0xa4a2000e  sh          $v0, 0xE($a1)
    ctx->pc = 0x481a68u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x481a6c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x481a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x481a70: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x481a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x481a74: 0x0  nop
    ctx->pc = 0x481a74u;
    // NOP
    // 0x481a78: 0x0  nop
    ctx->pc = 0x481a78u;
    // NOP
    // 0x481a7c: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x481A7Cu;
    {
        const bool branch_taken_0x481a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x481a7c) {
            ctx->pc = 0x481A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481A7Cu;
            // 0x481a80: 0x94a2000c  lhu         $v0, 0xC($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_481a68;
        }
    }
    ctx->pc = 0x481A84u;
label_481a84:
    // 0x481a84: 0x3e00008  jr          $ra
    ctx->pc = 0x481A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481A8Cu;
    // 0x481a8c: 0x0  nop
    ctx->pc = 0x481a8cu;
    // NOP
}
