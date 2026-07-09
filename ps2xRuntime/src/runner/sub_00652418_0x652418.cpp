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

// Function: sub_00652418
// Address: 0x652418 - 0x652460
void sub_00652418_0x652418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652418_0x652418");
#endif

    switch (ctx->pc) {
        case 0x652430u: goto label_652430;
        case 0x65244cu: goto label_65244c;
        default: break;
    }

    ctx->pc = 0x652418u;

    // 0x652418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x652418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x65241c: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x65241cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x652420: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x652420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x652424: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x652424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x652428: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x652428u;
    SET_GPR_U32(ctx, 31, 0x652430u);
    ctx->pc = 0x65242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652428u;
    // 0x65242c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x652428u, 0x652430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652430u;
label_652430:
    // 0x652430: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x652430u;
    {
        const bool branch_taken_0x652430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652430u;
        // 0x652434: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652430) {
            ctx->pc = 0x652450u;
            goto label_652450;
        }
    }
    ctx->pc = 0x652438u;
    // 0x652438: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x652438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65243c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65243cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652440: 0x24a58b28  addiu       $a1, $a1, -0x74D8
    ctx->pc = 0x652440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937384));
    // 0x652444: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x652444u;
    SET_GPR_U32(ctx, 31, 0x65244Cu);
    ctx->pc = 0x652448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652444u;
    // 0x652448: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x652444u, 0x65244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65244Cu;
label_65244c:
    // 0x65244c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x65244cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_652450:
    // 0x652450: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x652450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x652454: 0x3e00008  jr          $ra
    ctx->pc = 0x652454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652454u;
        // 0x652458: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65245Cu;
    // 0x65245c: 0x0  nop
    ctx->pc = 0x65245cu;
    // NOP
}
