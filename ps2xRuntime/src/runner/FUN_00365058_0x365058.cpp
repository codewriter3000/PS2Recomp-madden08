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

// Function: FUN_00365058
// Address: 0x365058 - 0x365098
void FUN_00365058_0x365058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365058_0x365058");
#endif

    switch (ctx->pc) {
        case 0x365078u: goto label_365078;
        case 0x36508cu: goto label_36508c;
        default: break;
    }

    ctx->pc = 0x365058u;

    // 0x365058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x365058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36505c: 0x3c05626b  lui         $a1, 0x626B
    ctx->pc = 0x36505cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25195 << 16));
    // 0x365060: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x365060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x365064: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x365064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365068: 0x34a56772  ori         $a1, $a1, 0x6772
    ctx->pc = 0x365068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26482);
    // 0x36506c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x36506cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x365070: 0xc0fd88e  jal         func_3F6238
    ctx->pc = 0x365070u;
    SET_GPR_U32(ctx, 31, 0x365078u);
    ctx->pc = 0x365074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365070u;
    // 0x365074: 0x8c84002c  lw          $a0, 0x2C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6238u, 0x365070u, 0x365078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365078u;
label_365078:
    // 0x365078: 0x93a50001  lbu         $a1, 0x1($sp)
    ctx->pc = 0x365078u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x36507c: 0x93a60002  lbu         $a2, 0x2($sp)
    ctx->pc = 0x36507cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x365080: 0x93a70003  lbu         $a3, 0x3($sp)
    ctx->pc = 0x365080u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x365084: 0xc0dbdfe  jal         func_36F7F8
    ctx->pc = 0x365084u;
    SET_GPR_U32(ctx, 31, 0x36508Cu);
    ctx->pc = 0x365088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365084u;
    // 0x365088: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F7F8u, 0x365084u, 0x36508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36508Cu;
label_36508c:
    // 0x36508c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36508cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x365090: 0x3e00008  jr          $ra
    ctx->pc = 0x365090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365090u;
        // 0x365094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365098u;
}
