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

// Function: sub_006D6268
// Address: 0x6d6268 - 0x6d62b8
void sub_006D6268_0x6d6268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6268_0x6d6268");
#endif

    switch (ctx->pc) {
        case 0x6d6288u: goto label_6d6288;
        default: break;
    }

    ctx->pc = 0x6d6268u;

    // 0x6d6268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d6268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d626c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d626cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d6270: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d6270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d6274: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6d6274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6278: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D6278u;
    {
        const bool branch_taken_0x6d6278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6278u;
        // 0x6d627c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6278) {
            ctx->pc = 0x6D6298u;
            goto label_6d6298;
        }
    }
    ctx->pc = 0x6D6280u;
    // 0x6d6280: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6D6280u;
    SET_GPR_U32(ctx, 31, 0x6D6288u);
    ctx->pc = 0x6D6284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6280u;
    // 0x6d6284: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6D6280u, 0x6D6288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6288u;
label_6d6288:
    // 0x6d6288: 0x9383c17d  lbu         $v1, -0x3E83($gp)
    ctx->pc = 0x6d6288u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951293)));
    // 0x6d628c: 0xa390c17f  sb          $s0, -0x3E81($gp)
    ctx->pc = 0x6d628cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951295), (uint8_t)GPR_U32(ctx, 16));
    // 0x6d6290: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D6290u;
    {
        const bool branch_taken_0x6d6290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6290u;
        // 0x6d6294: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6290) {
            ctx->pc = 0x6D62A0u;
            goto label_6d62a0;
        }
    }
    ctx->pc = 0x6D6298u;
label_6d6298:
    // 0x6d6298: 0x9383c17f  lbu         $v1, -0x3E81($gp)
    ctx->pc = 0x6d6298u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951295)));
    // 0x6d629c: 0xa380c17f  sb          $zero, -0x3E81($gp)
    ctx->pc = 0x6d629cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951295), (uint8_t)GPR_U32(ctx, 0));
label_6d62a0:
    // 0x6d62a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d62a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d62a4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6d62a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d62a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d62a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d62ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6D62ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D62ACu;
        // 0x6d62b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D62ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D62B4u;
    // 0x6d62b4: 0x0  nop
    ctx->pc = 0x6d62b4u;
    // NOP
}
