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

// Function: FUN_003c7260
// Address: 0x3c7260 - 0x3c72c4
void FUN_003c7260_0x3c7260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7260_0x3c7260");
#endif

    switch (ctx->pc) {
        case 0x3c727cu: goto label_3c727c;
        case 0x3c7288u: goto label_3c7288;
        case 0x3c729cu: goto label_3c729c;
        case 0x3c72a4u: goto label_3c72a4;
        case 0x3c72b4u: goto label_3c72b4;
        default: break;
    }

    ctx->pc = 0x3c7260u;

    // 0x3c7260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c7260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c7264: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c7268: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c7268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c726c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3C726Cu;
    {
        const bool branch_taken_0x3c726c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C726Cu;
        // 0x3c7270: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c726c) {
            ctx->pc = 0x3C72ACu;
            goto label_3c72ac;
        }
    }
    ctx->pc = 0x3C7274u;
    // 0x3c7274: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C7274u;
    SET_GPR_U32(ctx, 31, 0x3C727Cu);
    ctx->pc = 0x3C7278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7274u;
    // 0x3c7278: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7274u, 0x3C727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C727Cu;
label_3c727c:
    // 0x3c727c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c727cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7280: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C7280u;
    SET_GPR_U32(ctx, 31, 0x3C7288u);
    ctx->pc = 0x3C7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7280u;
    // 0x3c7284: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7280u, 0x3C7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7288u;
label_3c7288:
    // 0x3c7288: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c7288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c728c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c728cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7290: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
    // 0x3c7294: 0xc0f281a  jal         func_3CA068
    ctx->pc = 0x3C7294u;
    SET_GPR_U32(ctx, 31, 0x3C729Cu);
    ctx->pc = 0x3C7298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7294u;
    // 0x3c7298: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA068u, 0x3C7294u, 0x3C729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C729Cu;
label_3c729c:
    // 0x3c729c: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3C729Cu;
    SET_GPR_U32(ctx, 31, 0x3C72A4u);
    ctx->pc = 0x3C72A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C729Cu;
    // 0x3c72a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3C729Cu, 0x3C72A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72A4u;
label_3c72a4:
    // 0x3c72a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C72A4u;
    {
        const bool branch_taken_0x3c72a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C72A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72A4u;
        // 0x3c72a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c72a4) {
            ctx->pc = 0x3C72B8u;
            goto label_3c72b8;
        }
    }
    ctx->pc = 0x3C72ACu;
label_3c72ac:
    // 0x3c72ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C72ACu;
    SET_GPR_U32(ctx, 31, 0x3C72B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C72ACu, 0x3C72B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72B4u;
label_3c72b4:
    // 0x3c72b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c72b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c72b8:
    // 0x3c72b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c72b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c72bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3C72BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72BCu;
        // 0x3c72c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C72BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C72C4u;
}
