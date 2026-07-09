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

// Function: sub_0051CF58
// Address: 0x51cf58 - 0x51cfb8
void sub_0051CF58_0x51cf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051CF58_0x51cf58");
#endif

    switch (ctx->pc) {
        case 0x51cf80u: goto label_51cf80;
        case 0x51cf8cu: goto label_51cf8c;
        default: break;
    }

    ctx->pc = 0x51cf58u;

    // 0x51cf58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51cf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51cf5c: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51cf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cf60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51cf64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51cf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51cf68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51cf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51cf6c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51cf6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51cf70: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x51CF70u;
    {
        const bool branch_taken_0x51cf70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CF70u;
        // 0x51cf74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cf70) {
            ctx->pc = 0x51CFA0u;
            goto label_51cfa0;
        }
    }
    ctx->pc = 0x51CF78u;
    // 0x51cf78: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x51cf78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x51cf7c: 0x0  nop
    ctx->pc = 0x51cf7cu;
    // NOP
label_51cf80:
    // 0x51cf80: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x51cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x51cf84: 0xc147df8  jal         func_51F7E0
    ctx->pc = 0x51CF84u;
    SET_GPR_U32(ctx, 31, 0x51CF8Cu);
    ctx->pc = 0x51CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CF84u;
    // 0x51cf88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F7E0u, 0x51CF84u, 0x51CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CF8Cu;
label_51cf8c:
    // 0x51cf8c: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cf90: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51cf90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51cf94: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x51cf94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51cf98: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x51CF98u;
    {
        const bool branch_taken_0x51cf98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CF98u;
        // 0x51cf9c: 0x263100f4  addiu       $s1, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cf98) {
            ctx->pc = 0x51CF80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51cf80;
        }
    }
    ctx->pc = 0x51CFA0u;
label_51cfa0:
    // 0x51cfa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51cfa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51cfa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51cfa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51cfa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51cfa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51cfac: 0x3e00008  jr          $ra
    ctx->pc = 0x51CFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CFACu;
        // 0x51cfb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CFB4u;
    // 0x51cfb4: 0x0  nop
    ctx->pc = 0x51cfb4u;
    // NOP
}
