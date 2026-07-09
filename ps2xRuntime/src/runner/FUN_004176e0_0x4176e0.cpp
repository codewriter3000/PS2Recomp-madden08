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

// Function: FUN_004176e0
// Address: 0x4176e0 - 0x417748
void FUN_004176e0_0x4176e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004176e0_0x4176e0");
#endif

    switch (ctx->pc) {
        case 0x4176fcu: goto label_4176fc;
        case 0x41771cu: goto label_41771c;
        case 0x417730u: goto label_417730;
        default: break;
    }

    ctx->pc = 0x4176e0u;

    // 0x4176e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4176e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4176e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4176e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4176e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4176e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4176ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4176ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4176f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4176f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4176f4: 0xc1059c6  jal         func_416718
    ctx->pc = 0x4176F4u;
    SET_GPR_U32(ctx, 31, 0x4176FCu);
    ctx->pc = 0x4176F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4176F4u;
    // 0x4176f8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x4176F4u, 0x4176FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4176FCu;
label_4176fc:
    // 0x4176fc: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x4176fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x417700: 0x288c0  sll         $s1, $v0, 3
    ctx->pc = 0x417700u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x417704: 0x26107ed8  addiu       $s0, $s0, 0x7ED8
    ctx->pc = 0x417704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32472));
    // 0x417708: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x417708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41770c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x41770cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x417710: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x417710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417714: 0xc105d8e  jal         func_417638
    ctx->pc = 0x417714u;
    SET_GPR_U32(ctx, 31, 0x41771Cu);
    ctx->pc = 0x417718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417714u;
    // 0x417718: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x417714u, 0x41771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41771Cu;
label_41771c:
    // 0x41771c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x41771cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x417720: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x417720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417724: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x417724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x417728: 0xc105d8e  jal         func_417638
    ctx->pc = 0x417728u;
    SET_GPR_U32(ctx, 31, 0x417730u);
    ctx->pc = 0x41772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417728u;
    // 0x41772c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x417728u, 0x417730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417730u;
label_417730:
    // 0x417730: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x417730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x417734: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x417734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x417738: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x417738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41773c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41773cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x417740: 0x3e00008  jr          $ra
    ctx->pc = 0x417740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x417744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417740u;
        // 0x417744: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x417740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x417748u;
}
