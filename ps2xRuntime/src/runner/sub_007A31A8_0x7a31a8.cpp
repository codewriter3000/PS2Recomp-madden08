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

// Function: sub_007A31A8
// Address: 0x7a31a8 - 0x7a3208
void sub_007A31A8_0x7a31a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A31A8_0x7a31a8");
#endif

    switch (ctx->pc) {
        case 0x7a31e0u: goto label_7a31e0;
        default: break;
    }

    ctx->pc = 0x7a31a8u;

    // 0x7a31a8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7a31a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a31ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7a31acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a31b0: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x7a31b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x7a31b4: 0x90c30004  lbu         $v1, 0x4($a2)
    ctx->pc = 0x7a31b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7a31b8: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x7a31b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a31bc: 0x90c40003  lbu         $a0, 0x3($a2)
    ctx->pc = 0x7a31bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x7a31c0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a31c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a31c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a31c8: 0x3042007c  andi        $v0, $v0, 0x7C
    ctx->pc = 0x7a31c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)124);
    // 0x7a31cc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7a31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7a31d0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7a31d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7a31d4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A31D4u;
    {
        const bool branch_taken_0x7a31d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A31D4u;
        // 0x7a31d8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a31d4) {
            ctx->pc = 0x7A31FCu;
            goto label_7a31fc;
        }
    }
    ctx->pc = 0x7A31DCu;
    // 0x7a31dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7a31dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a31e0:
    // 0x7a31e0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7a31e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x7a31e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7a31e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a31e8: 0x90c20003  lbu         $v0, 0x3($a2)
    ctx->pc = 0x7a31e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x7a31ec: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7a31ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a31f0: 0x0  nop
    ctx->pc = 0x7a31f0u;
    // NOP
    // 0x7a31f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A31F4u;
    {
        const bool branch_taken_0x7a31f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A31F4u;
        // 0x7a31f8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a31f4) {
            ctx->pc = 0x7A31E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a31e0;
        }
    }
    ctx->pc = 0x7A31FCu;
label_7a31fc:
    // 0x7a31fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A31FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A31FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A3204u;
    // 0x7a3204: 0x0  nop
    ctx->pc = 0x7a3204u;
    // NOP
}
