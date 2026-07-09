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

// Function: FUN_00234aa8
// Address: 0x234aa8 - 0x234af0
void FUN_00234aa8_0x234aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00234aa8_0x234aa8");
#endif

    switch (ctx->pc) {
        case 0x234abcu: goto label_234abc;
        case 0x234ad8u: goto label_234ad8;
        default: break;
    }

    ctx->pc = 0x234aa8u;

    // 0x234aa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234aac: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x234aacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234ab0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x234ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x234ab4: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x234AB4u;
    SET_GPR_U32(ctx, 31, 0x234ABCu);
    ctx->pc = 0x234AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234AB4u;
    // 0x234ab8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x234AB4u, 0x234ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234ABCu;
label_234abc:
    // 0x234abc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x234abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234ac0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x234ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x234ac4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x234ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x234ac8: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x234AC8u;
    {
        const bool branch_taken_0x234ac8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x234ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234AC8u;
        // 0x234acc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ac8) {
            ctx->pc = 0x234AE4u;
            goto label_234ae4;
        }
    }
    ctx->pc = 0x234AD0u;
    // 0x234ad0: 0xc193ec6  jal         func_64FB18
    ctx->pc = 0x234AD0u;
    SET_GPR_U32(ctx, 31, 0x234AD8u);
    ctx->pc = 0x234AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234AD0u;
    // 0x234ad4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FB18u, 0x234AD0u, 0x234AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234AD8u;
label_234ad8:
    // 0x234ad8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x234ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234adc: 0x2c420064  sltiu       $v0, $v0, 0x64
    ctx->pc = 0x234adcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x234ae0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x234ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_234ae4:
    // 0x234ae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x234ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x234AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234AE8u;
        // 0x234aec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234AF0u;
}
