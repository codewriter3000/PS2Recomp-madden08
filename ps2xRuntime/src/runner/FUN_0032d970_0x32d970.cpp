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

// Function: FUN_0032d970
// Address: 0x32d970 - 0x32da00
void FUN_0032d970_0x32d970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032d970_0x32d970");
#endif

    switch (ctx->pc) {
        case 0x32d9acu: goto label_32d9ac;
        case 0x32d9b4u: goto label_32d9b4;
        case 0x32d9e0u: goto label_32d9e0;
        default: break;
    }

    ctx->pc = 0x32d970u;

    // 0x32d970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32d970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32d974: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32d974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32d978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32d978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32d97c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32d97cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d984: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32d984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32d988: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x32d988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x32d98c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x32D98Cu;
    {
        const bool branch_taken_0x32d98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D98Cu;
        // 0x32d990: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d98c) {
            ctx->pc = 0x32D9ECu;
            goto label_32d9ec;
        }
    }
    ctx->pc = 0x32D994u;
    // 0x32d994: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x32d994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32d998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32d998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d99c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x32d99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32d9a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x32d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32d9a4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x32D9A4u;
    SET_GPR_U32(ctx, 31, 0x32D9ACu);
    ctx->pc = 0x32D9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D9A4u;
    // 0x32d9a8: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x32D9A4u, 0x32D9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D9ACu;
label_32d9ac:
    // 0x32d9ac: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x32D9ACu;
    SET_GPR_U32(ctx, 31, 0x32D9B4u);
    ctx->pc = 0x32D9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D9ACu;
    // 0x32d9b0: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32D9ACu, 0x32D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D9B4u;
label_32d9b4:
    // 0x32d9b4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32d9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32d9b8: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x32d9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x32d9bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32d9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d9c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x32d9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32d9c4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x32d9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x32d9c8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x32d9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x32d9cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32d9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32d9d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32d9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32d9d4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x32d9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x32d9d8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x32D9D8u;
    SET_GPR_U32(ctx, 31, 0x32D9E0u);
    ctx->pc = 0x32D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D9D8u;
    // 0x32d9dc: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x32D9D8u, 0x32D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D9E0u;
label_32d9e0:
    // 0x32d9e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32d9e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x32d9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x32d9e8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x32d9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_32d9ec:
    // 0x32d9ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32d9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d9f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32d9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x32D9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D9F8u;
        // 0x32d9fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DA00u;
}
