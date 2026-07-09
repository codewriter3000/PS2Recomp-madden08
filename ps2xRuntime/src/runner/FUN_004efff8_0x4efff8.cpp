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

// Function: FUN_004efff8
// Address: 0x4efff8 - 0x4f0078
void FUN_004efff8_0x4efff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004efff8_0x4efff8");
#endif

    switch (ctx->pc) {
        case 0x4f0024u: goto label_4f0024;
        case 0x4f0034u: goto label_4f0034;
        case 0x4f0044u: goto label_4f0044;
        case 0x4f0058u: goto label_4f0058;
        case 0x4f0068u: goto label_4f0068;
        default: break;
    }

    ctx->pc = 0x4efff8u;

    // 0x4efff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4efff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4efffc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4efffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4f0000: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4f0000u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4f0004: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4f0004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4f0008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f0008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f000c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f000cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0010: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4f0010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f0014: 0x14500012  bne         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F0014u;
    {
        const bool branch_taken_0x4f0014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4f0014) {
            ctx->pc = 0x4F0060u;
            goto label_4f0060;
        }
    }
    ctx->pc = 0x4F001Cu;
    // 0x4f001c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4F001Cu;
    SET_GPR_U32(ctx, 31, 0x4F0024u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4F001Cu, 0x4F0024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0024u;
label_4f0024:
    // 0x4f0024: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4F0024u;
    {
        const bool branch_taken_0x4f0024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f0024) {
            ctx->pc = 0x4F0060u;
            goto label_4f0060;
        }
    }
    ctx->pc = 0x4F002Cu;
    // 0x4f002c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F002Cu;
    SET_GPR_U32(ctx, 31, 0x4F0034u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F002Cu, 0x4F0034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0034u;
label_4f0034:
    // 0x4f0034: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f0034u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f0038: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f0038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f003c: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x4F003Cu;
    SET_GPR_U32(ctx, 31, 0x4F0044u);
    ctx->pc = 0x4F0040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F003Cu;
    // 0x4f0040: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x4F003Cu, 0x4F0044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0044u;
label_4f0044:
    // 0x4f0044: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4f0044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f0048: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F0048u;
    {
        const bool branch_taken_0x4f0048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0048u;
        // 0x4f004c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0048) {
            ctx->pc = 0x4F0068u;
            goto label_4f0068;
        }
    }
    ctx->pc = 0x4F0050u;
    // 0x4f0050: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4F0050u;
    SET_GPR_U32(ctx, 31, 0x4F0058u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4F0050u, 0x4F0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0058u;
label_4f0058:
    // 0x4f0058: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F0058u;
    {
        const bool branch_taken_0x4f0058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0058u;
        // 0x4f005c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0058) {
            ctx->pc = 0x4F0068u;
            goto label_4f0068;
        }
    }
    ctx->pc = 0x4F0060u;
label_4f0060:
    // 0x4f0060: 0xc151e22  jal         func_547888
    ctx->pc = 0x4F0060u;
    SET_GPR_U32(ctx, 31, 0x4F0068u);
    ctx->pc = 0x4F0064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0060u;
    // 0x4f0064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4F0060u, 0x4F0068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0068u;
label_4f0068:
    // 0x4f0068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4f0068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f006c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f006cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f0070: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0070u;
        // 0x4f0074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0078u;
}
