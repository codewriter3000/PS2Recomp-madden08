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

// Function: FUN_006a5fc8
// Address: 0x6a5fc8 - 0x6a6040
void FUN_006a5fc8_0x6a5fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5fc8_0x6a5fc8");
#endif

    switch (ctx->pc) {
        case 0x6a5fe0u: goto label_6a5fe0;
        case 0x6a5fe8u: goto label_6a5fe8;
        case 0x6a5ff8u: goto label_6a5ff8;
        case 0x6a6028u: goto label_6a6028;
        case 0x6a6030u: goto label_6a6030;
        default: break;
    }

    ctx->pc = 0x6a5fc8u;

    // 0x6a5fc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a5fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a5fcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a5fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a5fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a5fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a5fd4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6a5fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5fd8: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x6a5fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6a5fdc: 0x0  nop
    ctx->pc = 0x6a5fdcu;
    // NOP
label_6a5fe0:
    // 0x6a5fe0: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x6A5FE0u;
    SET_GPR_U32(ctx, 31, 0x6A5FE8u);
    ctx->pc = 0x6A5FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5FE0u;
    // 0x6a5fe4: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x6A5FE0u, 0x6A5FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5FE8u;
label_6a5fe8:
    // 0x6a5fe8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A5FE8u;
    {
        const bool branch_taken_0x6a5fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a5fe8) {
            ctx->pc = 0x6A5FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A5FE8u;
            // 0x6a5fec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A5FFCu;
            goto label_6a5ffc;
        }
    }
    ctx->pc = 0x6A5FF0u;
    // 0x6a5ff0: 0xc18ddc8  jal         func_637720
    ctx->pc = 0x6A5FF0u;
    SET_GPR_U32(ctx, 31, 0x6A5FF8u);
    ctx->pc = 0x6A5FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5FF0u;
    // 0x6a5ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637720u, 0x6A5FF0u, 0x6A5FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5FF8u;
label_6a5ff8:
    // 0x6a5ff8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6a5ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6a5ffc:
    // 0x6a5ffc: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x6a5ffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x6a6000: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6A6000u;
    {
        const bool branch_taken_0x6a6000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6000u;
        // 0x6a6004: 0x102600  sll         $a0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6000) {
            ctx->pc = 0x6A5FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a5fe0;
        }
    }
    ctx->pc = 0x6A6008u;
    // 0x6a6008: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a6008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a600c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a600cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a6010: 0x8c84297c  lw          $a0, 0x297C($a0)
    ctx->pc = 0x6a6010u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91297Cu));
    // 0x6a6014: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a6014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a6018: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A6018u;
    {
        const bool branch_taken_0x6a6018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a6018) {
            ctx->pc = 0x6A6028u;
            goto label_6a6028;
        }
    }
    ctx->pc = 0x6A6020u;
    // 0x6a6020: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x6A6020u;
    SET_GPR_U32(ctx, 31, 0x6A6028u);
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x6A6020u, 0x6A6028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6028u;
label_6a6028:
    // 0x6a6028: 0xc1a2092  jal         func_688248
    ctx->pc = 0x6A6028u;
    SET_GPR_U32(ctx, 31, 0x6A6030u);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x6A6028u, 0x6A6030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6030u;
label_6a6030:
    // 0x6a6030: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a6030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a6034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a6034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6038: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6038u;
        // 0x6a603c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6040u;
}
