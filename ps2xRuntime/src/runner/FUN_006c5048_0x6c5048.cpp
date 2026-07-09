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

// Function: FUN_006c5048
// Address: 0x6c5048 - 0x6c5098
void FUN_006c5048_0x6c5048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c5048_0x6c5048");
#endif

    switch (ctx->pc) {
        case 0x6c5070u: goto label_6c5070;
        default: break;
    }

    ctx->pc = 0x6c5048u;

    // 0x6c5048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c5048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c504c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c504cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c5050: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c5050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c5054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5058: 0x24a56400  addiu       $a1, $a1, 0x6400
    ctx->pc = 0x6c5058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25600));
    // 0x6c505c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c505cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5060: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6c5060u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6c5064: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x6c5064u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6c5068: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5068u;
    SET_GPR_U32(ctx, 31, 0x6C5070u);
    ctx->pc = 0x6C506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5068u;
    // 0x6c506c: 0x37a9000c  ori         $t1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5068u, 0x6C5070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5070u;
label_6c5070:
    // 0x6c5070: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c5070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5074: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6c5074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c5078: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x6c5078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c507c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6c507cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6c5080: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x6c5080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6c5084: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6c5084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6c5088: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c5088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c508c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6c508cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6c5090: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5090u;
        // 0x6c5094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5098u;
}
