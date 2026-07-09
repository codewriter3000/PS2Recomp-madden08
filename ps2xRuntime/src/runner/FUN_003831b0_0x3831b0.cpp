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

// Function: FUN_003831b0
// Address: 0x3831b0 - 0x38322c
void FUN_003831b0_0x3831b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003831b0_0x3831b0");
#endif

    switch (ctx->pc) {
        case 0x3831d4u: goto label_3831d4;
        case 0x3831f8u: goto label_3831f8;
        case 0x383218u: goto label_383218;
        default: break;
    }

    ctx->pc = 0x3831b0u;

    // 0x3831b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3831b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3831b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3831b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3831b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3831b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3831bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3831bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3831c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3831c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3831c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3831c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3831c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3831c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3831cc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3831CCu;
    SET_GPR_U32(ctx, 31, 0x3831D4u);
    ctx->pc = 0x3831D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3831CCu;
    // 0x3831d0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3831CCu, 0x3831D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3831D4u;
label_3831d4:
    // 0x3831d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3831d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3831d8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3831D8u;
    {
        const bool branch_taken_0x3831d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3831DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831D8u;
        // 0x3831dc: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3831d8) {
            ctx->pc = 0x383200u;
            goto label_383200;
        }
    }
    ctx->pc = 0x3831E0u;
    // 0x3831e0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3831e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3831e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3831e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3831e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3831e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3831ec: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3831ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
    // 0x3831f0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3831F0u;
    SET_GPR_U32(ctx, 31, 0x3831F8u);
    ctx->pc = 0x3831F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3831F0u;
    // 0x3831f4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3831F0u, 0x3831F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3831F8u;
label_3831f8:
    // 0x3831f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3831F8u;
    {
        const bool branch_taken_0x3831f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3831FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831F8u;
        // 0x3831fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3831f8) {
            ctx->pc = 0x38321Cu;
            goto label_38321c;
        }
    }
    ctx->pc = 0x383200u;
label_383200:
    // 0x383200: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383204: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38320c: 0x24a50250  addiu       $a1, $a1, 0x250
    ctx->pc = 0x38320cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 592));
    // 0x383210: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383210u;
    SET_GPR_U32(ctx, 31, 0x383218u);
    ctx->pc = 0x383214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383210u;
    // 0x383214: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383210u, 0x383218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383218u;
label_383218:
    // 0x383218: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38321c:
    // 0x38321c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38321cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x383220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x383224: 0x3e00008  jr          $ra
    ctx->pc = 0x383224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383224u;
        // 0x383228: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38322Cu;
}
