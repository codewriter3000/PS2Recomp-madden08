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

// Function: FUN_007bfff0
// Address: 0x7bfff0 - 0x7c0090
void FUN_007bfff0_0x7bfff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bfff0_0x7bfff0");
#endif

    switch (ctx->pc) {
        case 0x7c0044u: goto label_7c0044;
        case 0x7c0050u: goto label_7c0050;
        case 0x7c007cu: goto label_7c007c;
        default: break;
    }

    ctx->pc = 0x7bfff0u;

    // 0x7bfff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bfff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bfff4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7bfff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bfff8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bfff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7bfffc: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x7bfffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x7c0000: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c0000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c0004: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7c0004u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7c0008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c000c: 0x26107d80  addiu       $s0, $s0, 0x7D80
    ctx->pc = 0x7c000cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32128));
    // 0x7c0010: 0x2411cfff  addiu       $s1, $zero, -0x3001
    ctx->pc = 0x7c0010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294955007));
    // 0x7c0014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7c0014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0018: 0xde030010  ld          $v1, 0x10($s0)
    ctx->pc = 0x7c0018u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x957D90u));
    // 0x7c001c: 0xde020060  ld          $v0, 0x60($s0)
    ctx->pc = 0x7c001cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x957DE0u));
    // 0x7c0020: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7c0020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7c0024: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7c0024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7c0028: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x7c0028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x7c002c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x7c002cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x7c0030: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7c0030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7c0034: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7c0034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7c0038: 0xfe030010  sd          $v1, 0x10($s0)
    ctx->pc = 0x7c0038u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 3));
    // 0x7c003c: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7C003Cu;
    SET_GPR_U32(ctx, 31, 0x7C0044u);
    ctx->pc = 0x7C0040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C003Cu;
    // 0x7c0040: 0xfe020060  sd          $v0, 0x60($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7C003Cu, 0x7C0044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0044u;
label_7c0044:
    // 0x7c0044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c0044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0048: 0xc1f04d0  jal         func_7C1340
    ctx->pc = 0x7C0048u;
    SET_GPR_U32(ctx, 31, 0x7C0050u);
    ctx->pc = 0x7C004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0048u;
    // 0x7c004c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1340u, 0x7C0048u, 0x7C0050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0050u;
label_7c0050:
    // 0x7c0050: 0xde030010  ld          $v1, 0x10($s0)
    ctx->pc = 0x7c0050u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7c0054: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x7c0054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7c0058: 0xde020060  ld          $v0, 0x60($s0)
    ctx->pc = 0x7c0058u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7c005c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7c005cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0060: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7c0060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7c0064: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7c0064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7c0068: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x7c0068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x7c006c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x7c006cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x7c0070: 0xfe030010  sd          $v1, 0x10($s0)
    ctx->pc = 0x7c0070u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 3));
    // 0x7c0074: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7C0074u;
    SET_GPR_U32(ctx, 31, 0x7C007Cu);
    ctx->pc = 0x7C0078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0074u;
    // 0x7c0078: 0xfe020060  sd          $v0, 0x60($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7C0074u, 0x7C007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C007Cu;
label_7c007c:
    // 0x7c007c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c007cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c0080: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c0080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0088: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0088u;
        // 0x7c008c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0090u;
}
