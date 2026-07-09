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

// Function: sub_0070E198
// Address: 0x70e198 - 0x70e1f8
void sub_0070E198_0x70e198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E198_0x70e198");
#endif

    switch (ctx->pc) {
        case 0x70e1b0u: goto label_70e1b0;
        default: break;
    }

    ctx->pc = 0x70e198u;

    // 0x70e198: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x70e198u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x70e19c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x70E19Cu;
    {
        const bool branch_taken_0x70e19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E19Cu;
        // 0x70e1a0: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e19c) {
            ctx->pc = 0x70E1ECu;
            goto label_70e1ec;
        }
    }
    ctx->pc = 0x70E1A4u;
    // 0x70e1a4: 0x2406ffdf  addiu       $a2, $zero, -0x21
    ctx->pc = 0x70e1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x70e1a8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x70e1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x70e1ac: 0x0  nop
    ctx->pc = 0x70e1acu;
    // NOP
label_70e1b0:
    // 0x70e1b0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x70e1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x70e1b4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x70e1b4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x70e1b8: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x70e1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x70e1bc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x70e1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x70e1c0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x70E1C0u;
    {
        const bool branch_taken_0x70e1c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70e1c0) {
            ctx->pc = 0x70E1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70E1C0u;
            // 0x70e1c4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70E1E0u;
            goto label_70e1e0;
        }
    }
    ctx->pc = 0x70E1C8u;
    // 0x70e1c8: 0x661024  and         $v0, $v1, $a2
    ctx->pc = 0x70e1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x70e1cc: 0x2442ffbf  addiu       $v0, $v0, -0x41
    ctx->pc = 0x70e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967231));
    // 0x70e1d0: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x70e1d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x70e1d4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x70E1D4u;
    {
        const bool branch_taken_0x70e1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70e1d4) {
            ctx->pc = 0x70E1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70E1D4u;
            // 0x70e1d8: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70E1DCu;
            goto label_70e1dc;
        }
    }
    ctx->pc = 0x70E1DCu;
label_70e1dc:
    // 0x70e1dc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x70e1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_70e1e0:
    // 0x70e1e0: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x70e1e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x70e1e4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x70E1E4u;
    {
        const bool branch_taken_0x70e1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E1E4u;
        // 0x70e1e8: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e1e4) {
            ctx->pc = 0x70E1B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70e1b0;
        }
    }
    ctx->pc = 0x70E1ECu;
label_70e1ec:
    // 0x70e1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x70E1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E1F4u;
    // 0x70e1f4: 0x0  nop
    ctx->pc = 0x70e1f4u;
    // NOP
}
