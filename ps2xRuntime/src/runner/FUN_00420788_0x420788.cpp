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

// Function: FUN_00420788
// Address: 0x420788 - 0x4207e0
void FUN_00420788_0x420788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00420788_0x420788");
#endif

    switch (ctx->pc) {
        case 0x420798u: goto label_420798;
        case 0x4207a0u: goto label_4207a0;
        default: break;
    }

    ctx->pc = 0x420788u;

    // 0x420788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x420788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42078c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42078cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420790: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x420790u;
    SET_GPR_U32(ctx, 31, 0x420798u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x420790u, 0x420798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420798u;
label_420798:
    // 0x420798: 0xc151454  jal         func_545150
    ctx->pc = 0x420798u;
    SET_GPR_U32(ctx, 31, 0x4207A0u);
    ctx->pc = 0x42079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420798u;
    // 0x42079c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x420798u, 0x4207A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4207A0u;
label_4207a0:
    // 0x4207a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4207a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4207a4: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x4207A4u;
    {
        const bool branch_taken_0x4207a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4207A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4207A4u;
        // 0x4207a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4207a4) {
            ctx->pc = 0x4207D8u;
            goto label_4207d8;
        }
    }
    ctx->pc = 0x4207ACu;
    // 0x4207ac: 0x90a20b30  lbu         $v0, 0xB30($a1)
    ctx->pc = 0x4207acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2864)));
    // 0x4207b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4207B0u;
    {
        const bool branch_taken_0x4207b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4207B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4207B0u;
        // 0x4207b4: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4207b0) {
            ctx->pc = 0x4207D8u;
            goto label_4207d8;
        }
    }
    ctx->pc = 0x4207B8u;
    // 0x4207b8: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4207b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4207bc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4207bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4207c0: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4207C0u;
    {
        const bool branch_taken_0x4207c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4207C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4207C0u;
        // 0x4207c4: 0x2403bfff  addiu       $v1, $zero, -0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4207c0) {
            ctx->pc = 0x4207D8u;
            goto label_4207d8;
        }
    }
    ctx->pc = 0x4207C8u;
    // 0x4207c8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x4207c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4207cc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4207ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4207d0: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x4207d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x4207d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4207d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4207d8:
    // 0x4207d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4207D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4207DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4207D8u;
        // 0x4207dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4207D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4207E0u;
}
