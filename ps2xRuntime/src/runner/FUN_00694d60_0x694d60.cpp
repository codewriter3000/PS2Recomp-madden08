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

// Function: FUN_00694d60
// Address: 0x694d60 - 0x694d90
void FUN_00694d60_0x694d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00694d60_0x694d60");
#endif

    ctx->pc = 0x694d60u;

    // 0x694d60: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x694d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x694d64: 0x24463120  addiu       $a2, $v0, 0x3120
    ctx->pc = 0x694d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
    // 0x694d68: 0x90c30722  lbu         $v1, 0x722($a2)
    ctx->pc = 0x694d68u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x933842u));
    // 0x694d6c: 0xa0c4000a  sb          $a0, 0xA($a2)
    ctx->pc = 0x694d6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x93312Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93312Au, _value); } while (0);
    // 0x694d70: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x694D70u;
    {
        const bool branch_taken_0x694d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x694D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694D70u;
        // 0x694d74: 0xa0c5000b  sb          $a1, 0xB($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 11), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694d70) {
            ctx->pc = 0x694D7Cu;
            goto label_694d7c;
        }
    }
    ctx->pc = 0x694D78u;
    // 0x694d78: 0xa0c00722  sb          $zero, 0x722($a2)
    ctx->pc = 0x694d78u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1826), (uint8_t)GPR_U32(ctx, 0));
label_694d7c:
    // 0x694d7c: 0x90c20723  lbu         $v0, 0x723($a2)
    ctx->pc = 0x694d7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1827)));
    // 0x694d80: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x694D80u;
    {
        const bool branch_taken_0x694d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x694d80) {
            ctx->pc = 0x694D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x694D80u;
            // 0x694d84: 0xa0c00723  sb          $zero, 0x723($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 1827), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694D88u;
            goto label_694d88;
        }
    }
    ctx->pc = 0x694D88u;
label_694d88:
    // 0x694d88: 0x3e00008  jr          $ra
    ctx->pc = 0x694D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694D90u;
}
