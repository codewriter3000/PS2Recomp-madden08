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

// Function: FUN_004dd160
// Address: 0x4dd160 - 0x4dd1a0
void FUN_004dd160_0x4dd160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004dd160_0x4dd160");
#endif

    ctx->pc = 0x4dd160u;

    // 0x4dd160: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4dd160u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4dd164: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4dd164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4dd168: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DD168u;
    {
        const bool branch_taken_0x4dd168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x4DD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD168u;
        // 0x4dd16c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd168) {
            ctx->pc = 0x4DD17Cu;
            goto label_4dd17c;
        }
    }
    ctx->pc = 0x4DD170u;
    // 0x4dd170: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4dd170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4dd174: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DD174u;
    {
        const bool branch_taken_0x4dd174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD174u;
        // 0x4dd178: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd174) {
            ctx->pc = 0x4DD184u;
            goto label_4dd184;
        }
    }
    ctx->pc = 0x4DD17Cu;
label_4dd17c:
    // 0x4dd17c: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4DD17Cu;
    {
        const bool branch_taken_0x4dd17c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4dd17c) {
            ctx->pc = 0x4DD180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD17Cu;
            // 0x4dd180: 0xa0850001  sb          $a1, 0x1($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD184u;
            goto label_4dd184;
        }
    }
    ctx->pc = 0x4DD184u;
label_4dd184:
    // 0x4dd184: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4dd184u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4dd188: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DD188u;
    {
        const bool branch_taken_0x4dd188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD188u;
        // 0x4dd18c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd188) {
            ctx->pc = 0x4DD198u;
            goto label_4dd198;
        }
    }
    ctx->pc = 0x4DD190u;
    // 0x4dd190: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4dd190u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4dd194: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4dd194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4dd198:
    // 0x4dd198: 0x3e00008  jr          $ra
    ctx->pc = 0x4DD198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD198u;
        // 0x4dd19c: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DD198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DD1A0u;
}
