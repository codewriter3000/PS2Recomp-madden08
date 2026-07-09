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

// Function: FUN_006919a8
// Address: 0x6919a8 - 0x6919f8
void FUN_006919a8_0x6919a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006919a8_0x6919a8");
#endif

    switch (ctx->pc) {
        case 0x6919bcu: goto label_6919bc;
        case 0x6919d8u: goto label_6919d8;
        default: break;
    }

    ctx->pc = 0x6919a8u;

    // 0x6919a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6919a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6919ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6919acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6919b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6919b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6919b4: 0xc11c9de  jal         func_472778
    ctx->pc = 0x6919B4u;
    SET_GPR_U32(ctx, 31, 0x6919BCu);
    ctx->pc = 0x6919B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6919B4u;
    // 0x6919b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472778u, 0x6919B4u, 0x6919BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6919BCu;
label_6919bc:
    // 0x6919bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6919bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6919c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6919c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6919c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6919c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6919c8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6919C8u;
    {
        const bool branch_taken_0x6919c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6919CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6919C8u;
        // 0x6919cc: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6919c8) {
            ctx->pc = 0x6919E0u;
            goto label_6919e0;
        }
    }
    ctx->pc = 0x6919D0u;
    // 0x6919d0: 0xc193e20  jal         func_64F880
    ctx->pc = 0x6919D0u;
    SET_GPR_U32(ctx, 31, 0x6919D8u);
    ctx->pc = 0x6919D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6919D0u;
    // 0x6919d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F880u, 0x6919D0u, 0x6919D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6919D8u;
label_6919d8:
    // 0x6919d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6919D8u;
    {
        const bool branch_taken_0x6919d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6919DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6919D8u;
        // 0x6919dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6919d8) {
            ctx->pc = 0x6919ECu;
            goto label_6919ec;
        }
    }
    ctx->pc = 0x6919E0u;
label_6919e0:
    // 0x6919e0: 0x90438788  lbu         $v1, -0x7878($v0)
    ctx->pc = 0x6919e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294936456)));
    // 0x6919e4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6919e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6919e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6919e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6919ec:
    // 0x6919ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6919ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6919f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6919F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6919F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6919F0u;
        // 0x6919f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6919F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6919F8u;
}
