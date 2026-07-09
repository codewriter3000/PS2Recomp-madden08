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

// Function: sub_00376470
// Address: 0x376470 - 0x3764d0
void sub_00376470_0x376470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376470_0x376470");
#endif

    switch (ctx->pc) {
        case 0x37649cu: goto label_37649c;
        case 0x3764b0u: goto label_3764b0;
        default: break;
    }

    ctx->pc = 0x376470u;

    // 0x376470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x376474: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x376474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376478: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37647c: 0x2442cb08  addiu       $v0, $v0, -0x34F8
    ctx->pc = 0x37647cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953736));
    // 0x376480: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x376484: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x376484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37648c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37648cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376490: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x376494: 0xc115cda  jal         func_457368
    ctx->pc = 0x376494u;
    SET_GPR_U32(ctx, 31, 0x37649Cu);
    ctx->pc = 0x376498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376494u;
    // 0x376498: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x376494u, 0x37649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37649Cu;
label_37649c:
    // 0x37649c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37649cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3764a0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3764A0u;
    {
        const bool branch_taken_0x3764a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3764A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3764A0u;
        // 0x3764a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3764a0) {
            ctx->pc = 0x3764B4u;
            goto label_3764b4;
        }
    }
    ctx->pc = 0x3764A8u;
    // 0x3764a8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3764A8u;
    SET_GPR_U32(ctx, 31, 0x3764B0u);
    ctx->pc = 0x3764ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3764A8u;
    // 0x3764ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3764A8u, 0x3764B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3764B0u;
label_3764b0:
    // 0x3764b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3764b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3764b4:
    // 0x3764b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3764b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3764b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3764b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3764bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3764BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3764C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3764BCu;
        // 0x3764c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3764BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3764C4u;
    // 0x3764c4: 0x0  nop
    ctx->pc = 0x3764c4u;
    // NOP
    // 0x3764c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3764c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3764cc: 0x0  nop
    ctx->pc = 0x3764ccu;
    // NOP
}
