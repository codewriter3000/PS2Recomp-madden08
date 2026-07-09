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

// Function: FUN_0037c350
// Address: 0x37c350 - 0x37c3d0
void FUN_0037c350_0x37c350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c350_0x37c350");
#endif

    switch (ctx->pc) {
        case 0x37c390u: goto label_37c390;
        case 0x37c39cu: goto label_37c39c;
        case 0x37c3a8u: goto label_37c3a8;
        case 0x37c3bcu: goto label_37c3bc;
        default: break;
    }

    ctx->pc = 0x37c350u;

    // 0x37c350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37c350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37c354: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37c354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37c358: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37c358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37c35c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37c35cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37c360: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37c360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37c364: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37c364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c36c: 0x2442aa50  addiu       $v0, $v0, -0x55B0
    ctx->pc = 0x37c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945360));
    // 0x37c370: 0x2463aa80  addiu       $v1, $v1, -0x5580
    ctx->pc = 0x37c370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945408));
    // 0x37c374: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37c374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c378: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x37c378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x37c37c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x37c37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x37c380: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37C380u;
    {
        const bool branch_taken_0x37c380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C380u;
        // 0x37c384: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37c380) {
            ctx->pc = 0x37C390u;
            goto label_37c390;
        }
    }
    ctx->pc = 0x37C388u;
    // 0x37c388: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37C388u;
    SET_GPR_U32(ctx, 31, 0x37C390u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37C388u, 0x37C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C390u;
label_37c390:
    // 0x37c390: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x37c390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x37c394: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x37C394u;
    SET_GPR_U32(ctx, 31, 0x37C39Cu);
    ctx->pc = 0x37C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C394u;
    // 0x37c398: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x37C394u, 0x37C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C39Cu;
label_37c39c:
    // 0x37c39c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37c39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c3a0: 0xc115cda  jal         func_457368
    ctx->pc = 0x37C3A0u;
    SET_GPR_U32(ctx, 31, 0x37C3A8u);
    ctx->pc = 0x37C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C3A0u;
    // 0x37c3a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37C3A0u, 0x37C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C3A8u;
label_37c3a8:
    // 0x37c3a8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37c3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x37c3ac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37C3ACu;
    {
        const bool branch_taken_0x37c3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37c3ac) {
            ctx->pc = 0x37C3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37C3ACu;
            // 0x37c3b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37C3C0u;
            goto label_37c3c0;
        }
    }
    ctx->pc = 0x37C3B4u;
    // 0x37c3b4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37C3B4u;
    SET_GPR_U32(ctx, 31, 0x37C3BCu);
    ctx->pc = 0x37C3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C3B4u;
    // 0x37c3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37C3B4u, 0x37C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C3BCu;
label_37c3bc:
    // 0x37c3bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c3bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37c3c0:
    // 0x37c3c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c3c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c3c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x37C3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C3C8u;
        // 0x37c3cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C3D0u;
}
