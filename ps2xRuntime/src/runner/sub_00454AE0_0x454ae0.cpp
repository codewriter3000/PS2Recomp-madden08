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

// Function: sub_00454AE0
// Address: 0x454ae0 - 0x454b48
void sub_00454AE0_0x454ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00454AE0_0x454ae0");
#endif

    switch (ctx->pc) {
        case 0x454b00u: goto label_454b00;
        default: break;
    }

    ctx->pc = 0x454ae0u;

    // 0x454ae0: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x454ae0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x454ae4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x454ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454ae8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x454AE8u;
    {
        const bool branch_taken_0x454ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454AE8u;
        // 0x454aec: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454ae8) {
            ctx->pc = 0x454B20u;
            goto label_454b20;
        }
    }
    ctx->pc = 0x454AF0u;
    // 0x454af0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x454af0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x454af4: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x454af4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x454af8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x454af8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x454afc: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x454afcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_454b00:
    // 0x454b00: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x454b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x454b04: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x454b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x454b08: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x454b08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x454b0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x454B0Cu;
    {
        const bool branch_taken_0x454b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454B0Cu;
        // 0x454b10: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454b0c) {
            ctx->pc = 0x454B20u;
            goto label_454b20;
        }
    }
    ctx->pc = 0x454B14u;
    // 0x454b14: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x454b14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x454b18: 0x5507fff9  bnel        $t0, $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x454B18u;
    {
        const bool branch_taken_0x454b18 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        if (branch_taken_0x454b18) {
            ctx->pc = 0x454B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x454B18u;
            // 0x454b1c: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x454B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_454b00;
        }
    }
    ctx->pc = 0x454B20u;
label_454b20:
    // 0x454b20: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x454b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x454b24: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x454b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x454b28: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x454b28u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x454b2c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x454b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x454b30: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x454b30u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x454b34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x454b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x454b38: 0xc41023  subu        $v0, $a2, $a0
    ctx->pc = 0x454b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x454b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x454B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454B3Cu;
        // 0x454b40: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454B44u;
    // 0x454b44: 0x0  nop
    ctx->pc = 0x454b44u;
    // NOP
}
