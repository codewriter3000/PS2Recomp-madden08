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

// Function: sub_00259298
// Address: 0x259298 - 0x2592f0
void sub_00259298_0x259298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259298_0x259298");
#endif

    switch (ctx->pc) {
        case 0x2592e0u: goto label_2592e0;
        default: break;
    }

    ctx->pc = 0x259298u;

    // 0x259298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25929c: 0x8f88e778  lw          $t0, -0x1888($gp)
    ctx->pc = 0x25929cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961016)));
    // 0x2592a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2592a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2592a4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2592a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2592a8: 0x91030003  lbu         $v1, 0x3($t0)
    ctx->pc = 0x2592a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x2592ac: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x2592acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2592b0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2592B0u;
    {
        const bool branch_taken_0x2592b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2592B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2592B0u;
        // 0x2592b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2592b0) {
            ctx->pc = 0x2592E4u;
            goto label_2592e4;
        }
    }
    ctx->pc = 0x2592B8u;
    // 0x2592b8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2592b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2592bc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2592bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2592c0: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x2592c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2592c4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2592c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2592c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2592c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2592cc: 0x24a55878  addiu       $a1, $a1, 0x5878
    ctx->pc = 0x2592ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22648));
    // 0x2592d0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2592d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2592d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2592d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2592d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2592D8u;
    SET_GPR_U32(ctx, 31, 0x2592E0u);
    ctx->pc = 0x2592DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2592D8u;
    // 0x2592dc: 0x90470104  lbu         $a3, 0x104($v0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2592D8u, 0x2592E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2592E0u;
label_2592e0:
    // 0x2592e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2592e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2592e4:
    // 0x2592e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2592E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2592E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2592E4u;
        // 0x2592e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2592E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2592ECu;
    // 0x2592ec: 0x0  nop
    ctx->pc = 0x2592ecu;
    // NOP
}
