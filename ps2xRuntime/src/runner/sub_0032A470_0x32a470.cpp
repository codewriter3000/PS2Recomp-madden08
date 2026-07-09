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

// Function: sub_0032A470
// Address: 0x32a470 - 0x32a4c8
void sub_0032A470_0x32a470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A470_0x32a470");
#endif

    switch (ctx->pc) {
        case 0x32a49cu: goto label_32a49c;
        default: break;
    }

    ctx->pc = 0x32a470u;

    // 0x32a470: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x32a470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a474: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x32a474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x32a478: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x32a478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a47c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a47cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32a480: 0x24443148  addiu       $a0, $v0, 0x3148
    ctx->pc = 0x32a480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x32a484: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32a484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a488: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x32a488u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32a48c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x32a48cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32a490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32a494: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x32A494u;
    SET_GPR_U32(ctx, 31, 0x32A49Cu);
    ctx->pc = 0x32A498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A494u;
    // 0x32a498: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x32A494u, 0x32A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A49Cu;
label_32a49c:
    // 0x32a49c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x32A49Cu;
    {
        const bool branch_taken_0x32a49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a49c) {
            ctx->pc = 0x32A4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A49Cu;
            // 0x32a4a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A4B8u;
            goto label_32a4b8;
        }
    }
    ctx->pc = 0x32A4A4u;
    // 0x32a4a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x32a4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32a4a8: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x32a4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x32a4ac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A4ACu;
    {
        const bool branch_taken_0x32a4ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A4ACu;
        // 0x32a4b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a4ac) {
            ctx->pc = 0x32A4BCu;
            goto label_32a4bc;
        }
    }
    ctx->pc = 0x32A4B4u;
    // 0x32a4b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32a4b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32a4b8:
    // 0x32a4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a4bc:
    // 0x32a4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x32A4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A4BCu;
        // 0x32a4c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A4C4u;
    // 0x32a4c4: 0x0  nop
    ctx->pc = 0x32a4c4u;
    // NOP
}
