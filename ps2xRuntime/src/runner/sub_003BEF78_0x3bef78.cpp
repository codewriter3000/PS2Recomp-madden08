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

// Function: sub_003BEF78
// Address: 0x3bef78 - 0x3befb0
void sub_003BEF78_0x3bef78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BEF78_0x3bef78");
#endif

    switch (ctx->pc) {
        case 0x3bef8cu: goto label_3bef8c;
        case 0x3bef9cu: goto label_3bef9c;
        default: break;
    }

    ctx->pc = 0x3bef78u;

    // 0x3bef78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bef78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bef7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bef7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bef80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bef80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bef84: 0xc0efbec  jal         func_3BEFB0
    ctx->pc = 0x3BEF84u;
    SET_GPR_U32(ctx, 31, 0x3BEF8Cu);
    ctx->pc = 0x3BEF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEF84u;
    // 0x3bef88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEFB0u, 0x3BEF84u, 0x3BEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEF8Cu;
label_3bef8c:
    // 0x3bef8c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BEF8Cu;
    {
        const bool branch_taken_0x3bef8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bef8c) {
            ctx->pc = 0x3BEF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BEF8Cu;
            // 0x3bef90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BEFA0u;
            goto label_3befa0;
        }
    }
    ctx->pc = 0x3BEF94u;
    // 0x3bef94: 0xc0efc04  jal         func_3BF010
    ctx->pc = 0x3BEF94u;
    SET_GPR_U32(ctx, 31, 0x3BEF9Cu);
    ctx->pc = 0x3BEF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEF94u;
    // 0x3bef98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF010u, 0x3BEF94u, 0x3BEF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEF9Cu;
label_3bef9c:
    // 0x3bef9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bef9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3befa0:
    // 0x3befa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3befa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3befa4: 0x3e00008  jr          $ra
    ctx->pc = 0x3BEFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEFA4u;
        // 0x3befa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEFACu;
    // 0x3befac: 0x0  nop
    ctx->pc = 0x3befacu;
    // NOP
}
