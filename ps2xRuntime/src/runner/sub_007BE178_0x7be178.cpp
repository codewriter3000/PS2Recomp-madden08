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

// Function: sub_007BE178
// Address: 0x7be178 - 0x7be1c8
void sub_007BE178_0x7be178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BE178_0x7be178");
#endif

    switch (ctx->pc) {
        case 0x7be194u: goto label_7be194;
        case 0x7be1b0u: goto label_7be1b0;
        default: break;
    }

    ctx->pc = 0x7be178u;

    // 0x7be178: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7be178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7be17c: 0x93821bb8  lbu         $v0, 0x1BB8($gp)
    ctx->pc = 0x7be17cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7096)));
    // 0x7be180: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7be180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7be184: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BE184u;
    {
        const bool branch_taken_0x7be184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE184u;
        // 0x7be188: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be184) {
            ctx->pc = 0x7BE1A0u;
            goto label_7be1a0;
        }
    }
    ctx->pc = 0x7BE18Cu;
    // 0x7be18c: 0xc1efd4c  jal         func_7BF530
    ctx->pc = 0x7BE18Cu;
    SET_GPR_U32(ctx, 31, 0x7BE194u);
    ctx->pc = 0x7BF530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF530u, 0x7BE18Cu, 0x7BE194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE194u;
label_7be194:
    // 0x7be194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7be194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be198: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7BE198u;
    {
        const bool branch_taken_0x7be198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE198u;
        // 0x7be19c: 0xa3801bb8  sb          $zero, 0x1BB8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7096), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be198) {
            ctx->pc = 0x7BE1A8u;
            goto label_7be1a8;
        }
    }
    ctx->pc = 0x7BE1A0u;
label_7be1a0:
    // 0x7be1a0: 0x3c10000e  lui         $s0, 0xE
    ctx->pc = 0x7be1a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)14 << 16));
    // 0x7be1a4: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7be1a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7be1a8:
    // 0x7be1a8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BE1A8u;
    SET_GPR_U32(ctx, 31, 0x7BE1B0u);
    ctx->pc = 0x7BE1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE1A8u;
    // 0x7be1ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BE1A8u, 0x7BE1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE1B0u;
label_7be1b0:
    // 0x7be1b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7be1b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7be1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7be1b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7be1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7be1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BE1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE1BCu;
        // 0x7be1c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE1C4u;
    // 0x7be1c4: 0x0  nop
    ctx->pc = 0x7be1c4u;
    // NOP
}
