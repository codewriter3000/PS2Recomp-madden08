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

// Function: FUN_0053b3b0
// Address: 0x53b3b0 - 0x53b428
void FUN_0053b3b0_0x53b3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053b3b0_0x53b3b0");
#endif

    switch (ctx->pc) {
        case 0x53b3e8u: goto label_53b3e8;
        case 0x53b3f8u: goto label_53b3f8;
        default: break;
    }

    ctx->pc = 0x53b3b0u;

    // 0x53b3b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53b3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53b3b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b3b8: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b3bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53b3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53b3c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53b3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53b3c4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x53B3C4u;
    {
        const bool branch_taken_0x53b3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B3C4u;
        // 0x53b3c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b3c4) {
            ctx->pc = 0x53B414u;
            goto label_53b414;
        }
    }
    ctx->pc = 0x53B3CCu;
    // 0x53b3cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b3d0: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b3d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b3d4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x53B3D4u;
    {
        const bool branch_taken_0x53b3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B3D4u;
        // 0x53b3d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b3d4) {
            ctx->pc = 0x53B414u;
            goto label_53b414;
        }
    }
    ctx->pc = 0x53B3DCu;
    // 0x53b3dc: 0x24110b70  addiu       $s1, $zero, 0xB70
    ctx->pc = 0x53b3dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
    // 0x53b3e0: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x53b3e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53b3e4: 0x0  nop
    ctx->pc = 0x53b3e4u;
    // NOP
label_53b3e8:
    // 0x53b3e8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x53b3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x53b3ec: 0x8c842758  lw          $a0, 0x2758($a0)
    ctx->pc = 0x53b3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912758u));
    // 0x53b3f0: 0xc1282c2  jal         func_4A0B08
    ctx->pc = 0x53B3F0u;
    SET_GPR_U32(ctx, 31, 0x53B3F8u);
    ctx->pc = 0x53B3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B3F0u;
    // 0x53b3f4: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0B08u, 0x53B3F0u, 0x53B3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B3F8u;
label_53b3f8:
    // 0x53b3f8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x53b3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53b3fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b400: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b400u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b404: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x53b404u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x53b408: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x53b408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53b40c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x53B40Cu;
    {
        const bool branch_taken_0x53b40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B40Cu;
        // 0x53b410: 0x2111018  mult        $v0, $s0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b40c) {
            ctx->pc = 0x53B3E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53b3e8;
        }
    }
    ctx->pc = 0x53B414u;
label_53b414:
    // 0x53b414: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53b414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b418: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53b418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b420: 0x3e00008  jr          $ra
    ctx->pc = 0x53B420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B420u;
        // 0x53b424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B428u;
}
