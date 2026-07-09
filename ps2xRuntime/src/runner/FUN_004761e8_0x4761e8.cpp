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

// Function: FUN_004761e8
// Address: 0x4761e8 - 0x476240
void FUN_004761e8_0x4761e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004761e8_0x4761e8");
#endif

    switch (ctx->pc) {
        case 0x476224u: goto label_476224;
        default: break;
    }

    ctx->pc = 0x4761e8u;

    // 0x4761e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4761e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4761ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4761ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4761f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4761f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4761f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4761f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4761f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4761f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4761fc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4761fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x476200: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x476200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x476204: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x476204u;
    {
        const bool branch_taken_0x476204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476204u;
        // 0x476208: 0x23180  sll         $a2, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476204) {
            ctx->pc = 0x476224u;
            goto label_476224;
        }
    }
    ctx->pc = 0x47620Cu;
    // 0x47620c: 0x52180  sll         $a0, $a1, 6
    ctx->pc = 0x47620cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x476210: 0x24850044  addiu       $a1, $a0, 0x44
    ctx->pc = 0x476210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    // 0x476214: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x476214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x476218: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x476218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x47621c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x47621Cu;
    SET_GPR_U32(ctx, 31, 0x476224u);
    ctx->pc = 0x476220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47621Cu;
    // 0x476220: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x47621Cu, 0x476224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476224u;
label_476224:
    // 0x476224: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x476224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x476228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47622c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x47622cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x476230: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x476230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x476234: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x476234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x476238: 0x3e00008  jr          $ra
    ctx->pc = 0x476238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476238u;
        // 0x47623c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476240u;
}
