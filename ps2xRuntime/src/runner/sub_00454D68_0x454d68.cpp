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

// Function: sub_00454D68
// Address: 0x454d68 - 0x454de0
void sub_00454D68_0x454d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00454D68_0x454d68");
#endif

    switch (ctx->pc) {
        case 0x454dbcu: goto label_454dbc;
        default: break;
    }

    ctx->pc = 0x454d68u;

    // 0x454d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x454d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x454d6c: 0x8f8819c8  lw          $t0, 0x19C8($gp)
    ctx->pc = 0x454d6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x454d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x454d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x454d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x454d78: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x454d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454d7c: 0x11000013  beqz        $t0, . + 4 + (0x13 << 2)
    ctx->pc = 0x454D7Cu;
    {
        const bool branch_taken_0x454d7c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x454D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454D7Cu;
        // 0x454d80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454d7c) {
            ctx->pc = 0x454DCCu;
            goto label_454dcc;
        }
    }
    ctx->pc = 0x454D84u;
    // 0x454d84: 0x9102000e  lbu         $v0, 0xE($t0)
    ctx->pc = 0x454d84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 14)));
    // 0x454d88: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x454d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454d8c: 0x91030010  lbu         $v1, 0x10($t0)
    ctx->pc = 0x454d8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x454d90: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x454d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x454d94: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x454d94u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x454d98: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x454D98u;
    {
        const bool branch_taken_0x454d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x454d98) {
            ctx->pc = 0x454D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x454D98u;
            // 0x454d9c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x454DA0u;
            goto label_454da0;
        }
    }
    ctx->pc = 0x454DA0u;
label_454da0:
    // 0x454da0: 0x91050011  lbu         $a1, 0x11($t0)
    ctx->pc = 0x454da0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 17)));
    // 0x454da4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x454da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x454da8: 0x3810  mfhi        $a3
    ctx->pc = 0x454da8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x454dac: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x454dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454db0: 0x2052818  mult        $a1, $s0, $a1
    ctx->pc = 0x454db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x454db4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x454DB4u;
    SET_GPR_U32(ctx, 31, 0x454DBCu);
    ctx->pc = 0x454DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454DB4u;
    // 0x454db8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x454DB4u, 0x454DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454DBCu;
label_454dbc:
    // 0x454dbc: 0x8f8419c8  lw          $a0, 0x19C8($gp)
    ctx->pc = 0x454dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454dc0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x454dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x454dc4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x454dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x454dc8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x454dc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_454dcc:
    // 0x454dcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x454dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x454dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x454DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454DD4u;
        // 0x454dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454DDCu;
    // 0x454ddc: 0x0  nop
    ctx->pc = 0x454ddcu;
    // NOP
}
