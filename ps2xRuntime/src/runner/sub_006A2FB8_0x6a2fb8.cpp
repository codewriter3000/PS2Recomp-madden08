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

// Function: sub_006A2FB8
// Address: 0x6a2fb8 - 0x6a3028
void sub_006A2FB8_0x6a2fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2FB8_0x6a2fb8");
#endif

    switch (ctx->pc) {
        case 0x6a2fd8u: goto label_6a2fd8;
        case 0x6a2ff0u: goto label_6a2ff0;
        case 0x6a3008u: goto label_6a3008;
        default: break;
    }

    ctx->pc = 0x6a2fb8u;

    // 0x6a2fb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a2fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a2fbc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a2fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a2fc0: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a2fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x6a2fc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a2fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a2fc8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6a2fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a2fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2fd0: 0xc1d1754  jal         func_745D50
    ctx->pc = 0x6A2FD0u;
    SET_GPR_U32(ctx, 31, 0x6A2FD8u);
    ctx->pc = 0x6A2FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2FD0u;
    // 0x6a2fd4: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745D50u, 0x6A2FD0u, 0x6A2FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2FD8u;
label_6a2fd8:
    // 0x6a2fd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2FD8u;
    {
        const bool branch_taken_0x6a2fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2FD8u;
        // 0x6a2fdc: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2fd8) {
            ctx->pc = 0x6A2FE8u;
            goto label_6a2fe8;
        }
    }
    ctx->pc = 0x6A2FE0u;
    // 0x6a2fe0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A2FE0u;
    {
        const bool branch_taken_0x6a2fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2FE0u;
        // 0x6a2fe4: 0x24100035  addiu       $s0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2fe0) {
            ctx->pc = 0x6A3010u;
            goto label_6a3010;
        }
    }
    ctx->pc = 0x6A2FE8u;
label_6a2fe8:
    // 0x6a2fe8: 0xc1d1754  jal         func_745D50
    ctx->pc = 0x6A2FE8u;
    SET_GPR_U32(ctx, 31, 0x6A2FF0u);
    ctx->pc = 0x6A2FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2FE8u;
    // 0x6a2fec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745D50u, 0x6A2FE8u, 0x6A2FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2FF0u;
label_6a2ff0:
    // 0x6a2ff0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2FF0u;
    {
        const bool branch_taken_0x6a2ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2FF0u;
        // 0x6a2ff4: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2ff0) {
            ctx->pc = 0x6A3000u;
            goto label_6a3000;
        }
    }
    ctx->pc = 0x6A2FF8u;
    // 0x6a2ff8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6A2FF8u;
    {
        const bool branch_taken_0x6a2ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2FF8u;
        // 0x6a2ffc: 0x24100034  addiu       $s0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2ff8) {
            ctx->pc = 0x6A3010u;
            goto label_6a3010;
        }
    }
    ctx->pc = 0x6A3000u;
label_6a3000:
    // 0x6a3000: 0xc1d1754  jal         func_745D50
    ctx->pc = 0x6A3000u;
    SET_GPR_U32(ctx, 31, 0x6A3008u);
    ctx->pc = 0x6A3004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3000u;
    // 0x6a3004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745D50u, 0x6A3000u, 0x6A3008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3008u;
label_6a3008:
    // 0x6a3008: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x6a3008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x6a300c: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x6a300cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_6a3010:
    // 0x6a3010: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a3010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a3018: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a3018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a301c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A301Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A301Cu;
        // 0x6a3020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A301Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3024u;
    // 0x6a3024: 0x0  nop
    ctx->pc = 0x6a3024u;
    // NOP
}
