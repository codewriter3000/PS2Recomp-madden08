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

// Function: sub_00699FF8
// Address: 0x699ff8 - 0x69a058
void sub_00699FF8_0x699ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00699FF8_0x699ff8");
#endif

    switch (ctx->pc) {
        case 0x69a00cu: goto label_69a00c;
        case 0x69a024u: goto label_69a024;
        default: break;
    }

    ctx->pc = 0x699ff8u;

    // 0x699ff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x699ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x699ffc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x699ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69a000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a004: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69A004u;
    SET_GPR_U32(ctx, 31, 0x69A00Cu);
    ctx->pc = 0x69A008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A004u;
    // 0x69a008: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69A004u, 0x69A00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A00Cu;
label_69a00c:
    // 0x69a00c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69A00Cu;
    {
        const bool branch_taken_0x69a00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A00Cu;
        // 0x69a010: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a00c) {
            ctx->pc = 0x69A02Cu;
            goto label_69a02c;
        }
    }
    ctx->pc = 0x69A014u;
    // 0x69a014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a018: 0x24a58988  addiu       $a1, $a1, -0x7678
    ctx->pc = 0x69a018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936968));
    // 0x69a01c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69A01Cu;
    SET_GPR_U32(ctx, 31, 0x69A024u);
    ctx->pc = 0x69A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A01Cu;
    // 0x69a020: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69A01Cu, 0x69A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A024u;
label_69a024:
    // 0x69a024: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69A024u;
    {
        const bool branch_taken_0x69a024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A024u;
        // 0x69a028: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a024) {
            ctx->pc = 0x69A048u;
            goto label_69a048;
        }
    }
    ctx->pc = 0x69A02Cu;
label_69a02c:
    // 0x69a02c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69a030: 0x24468990  addiu       $a2, $v0, -0x7670
    ctx->pc = 0x69a030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936976));
    // 0x69a034: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x69a034u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908990u));
    // 0x69a038: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x69a038u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908991u));
    // 0x69a03c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x69a03cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x69a040: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x69a040u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x69a044: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69a044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_69a048:
    // 0x69a048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a04c: 0x3e00008  jr          $ra
    ctx->pc = 0x69A04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A04Cu;
        // 0x69a050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A054u;
    // 0x69a054: 0x0  nop
    ctx->pc = 0x69a054u;
    // NOP
}
