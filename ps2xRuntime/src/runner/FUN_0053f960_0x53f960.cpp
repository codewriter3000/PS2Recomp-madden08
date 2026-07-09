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

// Function: FUN_0053f960
// Address: 0x53f960 - 0x53f9d0
void FUN_0053f960_0x53f960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053f960_0x53f960");
#endif

    switch (ctx->pc) {
        case 0x53f98cu: goto label_53f98c;
        case 0x53f99cu: goto label_53f99c;
        case 0x53f9b0u: goto label_53f9b0;
        case 0x53f9c0u: goto label_53f9c0;
        default: break;
    }

    ctx->pc = 0x53f960u;

    // 0x53f960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53f960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53f964: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x53f964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x53f968: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x53f968u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x53f96c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53f96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53f970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53f970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53f974: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x53f974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x53f978: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x53F978u;
    {
        const bool branch_taken_0x53f978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53f978) {
            ctx->pc = 0x53F97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53F978u;
            // 0x53f97c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53F9C4u;
            goto label_53f9c4;
        }
    }
    ctx->pc = 0x53F980u;
    // 0x53f980: 0x8c700020  lw          $s0, 0x20($v1)
    ctx->pc = 0x53f980u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x53f984: 0xc18cd62  jal         func_633588
    ctx->pc = 0x53F984u;
    SET_GPR_U32(ctx, 31, 0x53F98Cu);
    ctx->pc = 0x53F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F984u;
    // 0x53f988: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633588u, 0x53F984u, 0x53F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F98Cu;
label_53f98c:
    // 0x53f98c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53f98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f990: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53f990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f994: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x53F994u;
    SET_GPR_U32(ctx, 31, 0x53F99Cu);
    ctx->pc = 0x53F998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F994u;
    // 0x53f998: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x53F994u, 0x53F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F99Cu;
label_53f99c:
    // 0x53f99c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x53f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x53f9a0: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x53f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x53f9a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53f9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f9a8: 0xc18cd62  jal         func_633588
    ctx->pc = 0x53F9A8u;
    SET_GPR_U32(ctx, 31, 0x53F9B0u);
    ctx->pc = 0x53F9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F9A8u;
    // 0x53f9ac: 0x8c500020  lw          $s0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633588u, 0x53F9A8u, 0x53F9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F9B0u;
label_53f9b0:
    // 0x53f9b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53f9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f9b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53f9b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f9b8: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x53F9B8u;
    SET_GPR_U32(ctx, 31, 0x53F9C0u);
    ctx->pc = 0x53F9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F9B8u;
    // 0x53f9bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x53F9B8u, 0x53F9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F9C0u;
label_53f9c0:
    // 0x53f9c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53f9c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_53f9c4:
    // 0x53f9c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53f9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53f9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x53F9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F9C8u;
        // 0x53f9cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F9D0u;
}
