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

// Function: sub_0069F4E0
// Address: 0x69f4e0 - 0x69f538
void sub_0069F4E0_0x69f4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069F4E0_0x69f4e0");
#endif

    switch (ctx->pc) {
        case 0x69f500u: goto label_69f500;
        case 0x69f510u: goto label_69f510;
        case 0x69f518u: goto label_69f518;
        default: break;
    }

    ctx->pc = 0x69f4e0u;

    // 0x69f4e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69f4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69f4e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69f4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69f4e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69f4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f4ec: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x69f4ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x69f4f0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69F4F0u;
    {
        const bool branch_taken_0x69f4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F4F0u;
        // 0x69f4f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f4f0) {
            ctx->pc = 0x69F520u;
            goto label_69f520;
        }
    }
    ctx->pc = 0x69F4F8u;
    // 0x69f4f8: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69F4F8u;
    SET_GPR_U32(ctx, 31, 0x69F500u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F4F8u, 0x69F500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F500u;
label_69f500:
    // 0x69f500: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x69F500u;
    {
        const bool branch_taken_0x69f500 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F500u;
        // 0x69f504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f500) {
            ctx->pc = 0x69F524u;
            goto label_69f524;
        }
    }
    ctx->pc = 0x69F508u;
    // 0x69f508: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69F508u;
    SET_GPR_U32(ctx, 31, 0x69F510u);
    ctx->pc = 0x69F50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F508u;
    // 0x69f50c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69F508u, 0x69F510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F510u;
label_69f510:
    // 0x69f510: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69F510u;
    SET_GPR_U32(ctx, 31, 0x69F518u);
    ctx->pc = 0x69F514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F510u;
    // 0x69f514: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69F510u, 0x69F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F518u;
label_69f518:
    // 0x69f518: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69F518u;
    {
        const bool branch_taken_0x69f518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F518u;
        // 0x69f51c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f518) {
            ctx->pc = 0x69F524u;
            goto label_69f524;
        }
    }
    ctx->pc = 0x69F520u;
label_69f520:
    // 0x69f520: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69f520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69f524:
    // 0x69f524: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69f524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69f52c: 0x3e00008  jr          $ra
    ctx->pc = 0x69F52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F52Cu;
        // 0x69f530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F534u;
    // 0x69f534: 0x0  nop
    ctx->pc = 0x69f534u;
    // NOP
}
