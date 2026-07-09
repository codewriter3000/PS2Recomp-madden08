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

// Function: sub_0037D588
// Address: 0x37d588 - 0x37d5d0
void sub_0037D588_0x37d588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037D588_0x37d588");
#endif

    switch (ctx->pc) {
        case 0x37d588u: goto label_37d588;
        case 0x37d58cu: goto label_37d58c;
        case 0x37d590u: goto label_37d590;
        case 0x37d594u: goto label_37d594;
        case 0x37d598u: goto label_37d598;
        case 0x37d59cu: goto label_37d59c;
        case 0x37d5a0u: goto label_37d5a0;
        case 0x37d5a4u: goto label_37d5a4;
        case 0x37d5a8u: goto label_37d5a8;
        case 0x37d5acu: goto label_37d5ac;
        case 0x37d5b0u: goto label_37d5b0;
        case 0x37d5b4u: goto label_37d5b4;
        case 0x37d5b8u: goto label_37d5b8;
        case 0x37d5bcu: goto label_37d5bc;
        case 0x37d5c0u: goto label_37d5c0;
        case 0x37d5c4u: goto label_37d5c4;
        case 0x37d5c8u: goto label_37d5c8;
        case 0x37d5ccu: goto label_37d5cc;
        default: break;
    }

    ctx->pc = 0x37d588u;

label_37d588:
    // 0x37d588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37d588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37d58c:
    // 0x37d58c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37d58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37d590:
    // 0x37d590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37d594:
    // 0x37d594: 0xc117170  jal         func_45C5C0
label_37d598:
    if (ctx->pc == 0x37D598u) {
        ctx->pc = 0x37D598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D594u;
        // 0x37d598: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D59Cu;
        goto label_37d59c;
    }
    ctx->pc = 0x37D594u;
    SET_GPR_U32(ctx, 31, 0x37D59Cu);
    ctx->pc = 0x37D598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D594u;
    // 0x37d598: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37D594u, 0x37D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D59Cu;
label_37d59c:
    // 0x37d59c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37d59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37d5a0:
    // 0x37d5a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37d5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37d5a4:
    // 0x37d5a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37d5a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37d5a8:
    // 0x37d5a8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x37d5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37d5ac:
    // 0x37d5ac: 0xc0f809  jalr        $a2
label_37d5b0:
    if (ctx->pc == 0x37D5B0u) {
        ctx->pc = 0x37D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D5ACu;
        // 0x37d5b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D5B4u;
        goto label_37d5b4;
    }
    ctx->pc = 0x37D5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37D5B4u);
        ctx->pc = 0x37D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D5ACu;
        // 0x37d5b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D5ACu, 0x37D5B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D5B4u;
label_37d5b4:
    // 0x37d5b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37d5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37d5b8:
    // 0x37d5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37d5bc:
    // 0x37d5bc: 0x3e00008  jr          $ra
label_37d5c0:
    if (ctx->pc == 0x37D5C0u) {
        ctx->pc = 0x37D5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D5BCu;
        // 0x37d5c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D5C4u;
        goto label_37d5c4;
    }
    ctx->pc = 0x37D5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D5BCu;
        // 0x37d5c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D5C4u;
label_37d5c4:
    // 0x37d5c4: 0x0  nop
    ctx->pc = 0x37d5c4u;
    // NOP
label_37d5c8:
    // 0x37d5c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x37d5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_37d5cc:
    // 0x37d5cc: 0x0  nop
    ctx->pc = 0x37d5ccu;
    // NOP
}
