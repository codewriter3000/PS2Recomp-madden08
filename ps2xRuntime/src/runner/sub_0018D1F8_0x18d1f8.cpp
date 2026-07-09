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

// Function: sub_0018D1F8
// Address: 0x18d1f8 - 0x18d270
void sub_0018D1F8_0x18d1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D1F8_0x18d1f8");
#endif

    switch (ctx->pc) {
        case 0x18d218u: goto label_18d218;
        case 0x18d230u: goto label_18d230;
        case 0x18d238u: goto label_18d238;
        case 0x18d250u: goto label_18d250;
        case 0x18d25cu: goto label_18d25c;
        default: break;
    }

    ctx->pc = 0x18d1f8u;

    // 0x18d1f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18d1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18d1fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d200: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x18d200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x18d204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18d204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d208: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18d208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d20c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18d20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18d210: 0xc078bce  jal         func_1E2F38
    ctx->pc = 0x18D210u;
    SET_GPR_U32(ctx, 31, 0x18D218u);
    ctx->pc = 0x18D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D210u;
    // 0x18d214: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2F38u, 0x18D210u, 0x18D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D218u;
label_18d218:
    // 0x18d218: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x18d218u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d21c: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x18d21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x18d220: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d224: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18d224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d228: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x18D228u;
    SET_GPR_U32(ctx, 31, 0x18D230u);
    ctx->pc = 0x18D22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D228u;
    // 0x18d22c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x18D228u, 0x18D230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D230u;
label_18d230:
    // 0x18d230: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x18D230u;
    SET_GPR_U32(ctx, 31, 0x18D238u);
    ctx->pc = 0x18D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D230u;
    // 0x18d234: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x18D230u, 0x18D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D238u;
label_18d238:
    // 0x18d238: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D238u;
    {
        const bool branch_taken_0x18d238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D238u;
        // 0x18d23c: 0x97a40000  lhu         $a0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d238) {
            ctx->pc = 0x18D254u;
            goto label_18d254;
        }
    }
    ctx->pc = 0x18D240u;
    // 0x18d240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d244: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18d244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d248: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x18D248u;
    SET_GPR_U32(ctx, 31, 0x18D250u);
    ctx->pc = 0x18D24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D248u;
    // 0x18d24c: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x18D248u, 0x18D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D250u;
label_18d250:
    // 0x18d250: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x18d250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_18d254:
    // 0x18d254: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x18D254u;
    SET_GPR_U32(ctx, 31, 0x18D25Cu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x18D254u, 0x18D25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D25Cu;
label_18d25c:
    // 0x18d25c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18d25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d260: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18d260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d264: 0x3e00008  jr          $ra
    ctx->pc = 0x18D264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D264u;
        // 0x18d268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D26Cu;
    // 0x18d26c: 0x0  nop
    ctx->pc = 0x18d26cu;
    // NOP
}
