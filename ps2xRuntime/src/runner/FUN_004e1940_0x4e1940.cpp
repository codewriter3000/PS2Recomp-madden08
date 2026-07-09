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

// Function: FUN_004e1940
// Address: 0x4e1940 - 0x4e1980
void FUN_004e1940_0x4e1940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e1940_0x4e1940");
#endif

    ctx->pc = 0x4e1940u;

    // 0x4e1940: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4e1940u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4e1944: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x4e1944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4e1948: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E1948u;
    {
        const bool branch_taken_0x4e1948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x4E194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1948u;
        // 0x4e194c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1948) {
            ctx->pc = 0x4E195Cu;
            goto label_4e195c;
        }
    }
    ctx->pc = 0x4E1950u;
    // 0x4e1950: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4e1950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4e1954: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E1954u;
    {
        const bool branch_taken_0x4e1954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1954u;
        // 0x4e1958: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1954) {
            ctx->pc = 0x4E1964u;
            goto label_4e1964;
        }
    }
    ctx->pc = 0x4E195Cu;
label_4e195c:
    // 0x4e195c: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4E195Cu;
    {
        const bool branch_taken_0x4e195c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e195c) {
            ctx->pc = 0x4E1960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E195Cu;
            // 0x4e1960: 0xa0850001  sb          $a1, 0x1($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1964u;
            goto label_4e1964;
        }
    }
    ctx->pc = 0x4E1964u;
label_4e1964:
    // 0x4e1964: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4e1964u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4e1968: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E1968u;
    {
        const bool branch_taken_0x4e1968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1968u;
        // 0x4e196c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1968) {
            ctx->pc = 0x4E1978u;
            goto label_4e1978;
        }
    }
    ctx->pc = 0x4E1970u;
    // 0x4e1970: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4e1970u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e1974: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4e1974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4e1978:
    // 0x4e1978: 0x3e00008  jr          $ra
    ctx->pc = 0x4E1978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1978u;
        // 0x4e197c: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E1978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E1980u;
}
