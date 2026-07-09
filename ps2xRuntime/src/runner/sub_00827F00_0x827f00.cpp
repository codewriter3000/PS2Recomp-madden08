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

// Function: sub_00827F00
// Address: 0x827f00 - 0x827f80
void sub_00827F00_0x827f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00827F00_0x827f00");
#endif

    switch (ctx->pc) {
        case 0x827f20u: goto label_827f20;
        default: break;
    }

    ctx->pc = 0x827f00u;

    // 0x827f00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x827f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x827f04: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x827f04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x827f08: 0x244b1348  addiu       $t3, $v0, 0x1348
    ctx->pc = 0x827f08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4936));
    // 0x827f0c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x827f0cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x827f10: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x827f10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x827f14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x827f14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x827f18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x827f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x827f1c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x827f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_827f20:
    // 0x827f20: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x827f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x827f24: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x827f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x827f28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x827f28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x827f2c: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x827f2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x827f30: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x827F30u;
    {
        const bool branch_taken_0x827f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x827F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827F30u;
        // 0x827f34: 0x1034026  xor         $t0, $t0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x827f30) {
            ctx->pc = 0x827F44u;
            goto label_827f44;
        }
    }
    ctx->pc = 0x827F38u;
    // 0x827f38: 0x61027  nor         $v0, $zero, $a2
    ctx->pc = 0x827f38u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x827f3c: 0x1465026  xor         $t2, $t2, $a2
    ctx->pc = 0x827f3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 6));
    // 0x827f40: 0x1224826  xor         $t1, $t1, $v0
    ctx->pc = 0x827f40u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) ^ GPR_U64(ctx, 2));
label_827f44:
    // 0x827f44: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x827f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x827f48: 0x28c20080  slti        $v0, $a2, 0x80
    ctx->pc = 0x827f48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x827f4c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x827F4Cu;
    {
        const bool branch_taken_0x827f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x827f4c) {
            ctx->pc = 0x827F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x827F4Cu;
            // 0x827f50: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x827F20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_827f20;
        }
    }
    ctx->pc = 0x827F54u;
    // 0x827f54: 0x81027  nor         $v0, $zero, $t0
    ctx->pc = 0x827f54u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
    // 0x827f58: 0x92027  nor         $a0, $zero, $t1
    ctx->pc = 0x827f58u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 9)));
    // 0x827f5c: 0xa1827  nor         $v1, $zero, $t2
    ctx->pc = 0x827f5cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 10)));
    // 0x827f60: 0x30420077  andi        $v0, $v0, 0x77
    ctx->pc = 0x827f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)119);
    // 0x827f64: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x827f64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x827f68: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x827f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x827f6c: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x827f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x827f70: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x827f70u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x827f74: 0x3e00008  jr          $ra
    ctx->pc = 0x827F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x827F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827F74u;
        // 0x827f78: 0xa0a40001  sb          $a0, 0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x827F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x827F7Cu;
    // 0x827f7c: 0x0  nop
    ctx->pc = 0x827f7cu;
    // NOP
}
