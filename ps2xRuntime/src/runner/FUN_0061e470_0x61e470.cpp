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

// Function: FUN_0061e470
// Address: 0x61e470 - 0x61e4d8
void FUN_0061e470_0x61e470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061e470_0x61e470");
#endif

    switch (ctx->pc) {
        case 0x61e488u: goto label_61e488;
        case 0x61e490u: goto label_61e490;
        case 0x61e49cu: goto label_61e49c;
        case 0x61e4a8u: goto label_61e4a8;
        default: break;
    }

    ctx->pc = 0x61e470u;

    // 0x61e470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61e470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61e474: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61e474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61e478: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61e478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61e47c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x61e47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61e480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61e484: 0x0  nop
    ctx->pc = 0x61e484u;
    // NOP
label_61e488:
    // 0x61e488: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x61E488u;
    SET_GPR_U32(ctx, 31, 0x61E490u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x61E488u, 0x61E490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E490u;
label_61e490:
    // 0x61e490: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61e490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e494: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x61E494u;
    SET_GPR_U32(ctx, 31, 0x61E49Cu);
    ctx->pc = 0x61E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E494u;
    // 0x61e498: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x61E494u, 0x61E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E49Cu;
label_61e49c:
    // 0x61e49c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61e49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e4a0: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x61E4A0u;
    SET_GPR_U32(ctx, 31, 0x61E4A8u);
    ctx->pc = 0x61E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E4A0u;
    // 0x61e4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x61E4A0u, 0x61E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E4A8u;
label_61e4a8:
    // 0x61e4a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61E4A8u;
    {
        const bool branch_taken_0x61e4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E4A8u;
        // 0x61e4ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e4a8) {
            ctx->pc = 0x61E4C4u;
            goto label_61e4c4;
        }
    }
    ctx->pc = 0x61E4B0u;
    // 0x61e4b0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x61e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x61e4b4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x61e4b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x61e4b8: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x61e4b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x61e4bc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x61E4BCu;
    {
        const bool branch_taken_0x61e4bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x61E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E4BCu;
        // 0x61e4c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e4bc) {
            ctx->pc = 0x61E488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61e488;
        }
    }
    ctx->pc = 0x61E4C4u;
label_61e4c4:
    // 0x61e4c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61e4c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61e4c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61e4c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61e4cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61e4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61e4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x61E4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E4D0u;
        // 0x61e4d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61E4D8u;
}
