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

// Function: FUN_004579e8
// Address: 0x4579e8 - 0x457a70
void FUN_004579e8_0x4579e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004579e8_0x4579e8");
#endif

    switch (ctx->pc) {
        case 0x4579fcu: goto label_4579fc;
        case 0x457a04u: goto label_457a04;
        case 0x457a18u: goto label_457a18;
        case 0x457a20u: goto label_457a20;
        case 0x457a34u: goto label_457a34;
        case 0x457a3cu: goto label_457a3c;
        case 0x457a50u: goto label_457a50;
        default: break;
    }

    ctx->pc = 0x4579e8u;

    // 0x4579e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4579e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4579ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4579ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4579f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4579f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4579f4: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x4579F4u;
    SET_GPR_U32(ctx, 31, 0x4579FCu);
    ctx->pc = 0x4579F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4579F4u;
    // 0x4579f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x4579F4u, 0x4579FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4579FCu;
label_4579fc:
    // 0x4579fc: 0xc117188  jal         func_45C620
    ctx->pc = 0x4579FCu;
    SET_GPR_U32(ctx, 31, 0x457A04u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x4579FCu, 0x457A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457A04u;
label_457a04:
    // 0x457a04: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x457a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x457a08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x457a08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457a0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x457a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x457a10: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x457A10u;
    SET_GPR_U32(ctx, 31, 0x457A18u);
    ctx->pc = 0x457A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457A10u;
    // 0x457a14: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x457A10u, 0x457A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457A18u;
label_457a18:
    // 0x457a18: 0xc117188  jal         func_45C620
    ctx->pc = 0x457A18u;
    SET_GPR_U32(ctx, 31, 0x457A20u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x457A18u, 0x457A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457A20u;
label_457a20:
    // 0x457a20: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x457a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x457a24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x457a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457a28: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x457a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x457a2c: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x457A2Cu;
    SET_GPR_U32(ctx, 31, 0x457A34u);
    ctx->pc = 0x457A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457A2Cu;
    // 0x457a30: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x457A2Cu, 0x457A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457A34u;
label_457a34:
    // 0x457a34: 0xc117188  jal         func_45C620
    ctx->pc = 0x457A34u;
    SET_GPR_U32(ctx, 31, 0x457A3Cu);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x457A34u, 0x457A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457A3Cu;
label_457a3c:
    // 0x457a3c: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x457a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x457a40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x457a40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457a44: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x457a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x457a48: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x457A48u;
    SET_GPR_U32(ctx, 31, 0x457A50u);
    ctx->pc = 0x457A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457A48u;
    // 0x457a4c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x457A48u, 0x457A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457A50u;
label_457a50:
    // 0x457a50: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x457a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x457a54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x457a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457a58: 0x24635650  addiu       $v1, $v1, 0x5650
    ctx->pc = 0x457a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22096));
    // 0x457a5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x457a60: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x457a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x457a64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x457a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x457a68: 0x3e00008  jr          $ra
    ctx->pc = 0x457A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457A68u;
        // 0x457a6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457A70u;
}
