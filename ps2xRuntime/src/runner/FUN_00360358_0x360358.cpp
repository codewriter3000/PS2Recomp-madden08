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

// Function: FUN_00360358
// Address: 0x360358 - 0x360410
void FUN_00360358_0x360358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00360358_0x360358");
#endif

    switch (ctx->pc) {
        case 0x360358u: goto label_360358;
        case 0x36035cu: goto label_36035c;
        case 0x360360u: goto label_360360;
        case 0x360364u: goto label_360364;
        case 0x360368u: goto label_360368;
        case 0x36036cu: goto label_36036c;
        case 0x360370u: goto label_360370;
        case 0x360374u: goto label_360374;
        case 0x360378u: goto label_360378;
        case 0x36037cu: goto label_36037c;
        case 0x360380u: goto label_360380;
        case 0x360384u: goto label_360384;
        case 0x360388u: goto label_360388;
        case 0x36038cu: goto label_36038c;
        case 0x360390u: goto label_360390;
        case 0x360394u: goto label_360394;
        case 0x360398u: goto label_360398;
        case 0x36039cu: goto label_36039c;
        case 0x3603a0u: goto label_3603a0;
        case 0x3603a4u: goto label_3603a4;
        case 0x3603a8u: goto label_3603a8;
        case 0x3603acu: goto label_3603ac;
        case 0x3603b0u: goto label_3603b0;
        case 0x3603b4u: goto label_3603b4;
        case 0x3603b8u: goto label_3603b8;
        case 0x3603bcu: goto label_3603bc;
        case 0x3603c0u: goto label_3603c0;
        case 0x3603c4u: goto label_3603c4;
        case 0x3603c8u: goto label_3603c8;
        case 0x3603ccu: goto label_3603cc;
        case 0x3603d0u: goto label_3603d0;
        case 0x3603d4u: goto label_3603d4;
        case 0x3603d8u: goto label_3603d8;
        case 0x3603dcu: goto label_3603dc;
        case 0x3603e0u: goto label_3603e0;
        case 0x3603e4u: goto label_3603e4;
        case 0x3603e8u: goto label_3603e8;
        case 0x3603ecu: goto label_3603ec;
        case 0x3603f0u: goto label_3603f0;
        case 0x3603f4u: goto label_3603f4;
        case 0x3603f8u: goto label_3603f8;
        case 0x3603fcu: goto label_3603fc;
        case 0x360400u: goto label_360400;
        case 0x360404u: goto label_360404;
        case 0x360408u: goto label_360408;
        case 0x36040cu: goto label_36040c;
        default: break;
    }

    ctx->pc = 0x360358u;

label_360358:
    // 0x360358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36035c:
    // 0x36035c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36035cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_360360:
    // 0x360360: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x360360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_360364:
    // 0x360364: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_360368:
    // 0x360368: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x360368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36036c:
    // 0x36036c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36036cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360370:
    // 0x360370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360374:
    // 0x360374: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x360374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_360378:
    // 0x360378: 0x2442a340  addiu       $v0, $v0, -0x5CC0
    ctx->pc = 0x360378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943552));
label_36037c:
    // 0x36037c: 0x2463a320  addiu       $v1, $v1, -0x5CE0
    ctx->pc = 0x36037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943520));
label_360380:
    // 0x360380: 0x2484a360  addiu       $a0, $a0, -0x5CA0
    ctx->pc = 0x360380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943584));
label_360384:
    // 0x360384: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x360384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_360388:
    // 0x360388: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x360388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36038c:
    // 0x36038c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36038cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_360390:
    // 0x360390: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x360390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_360394:
    // 0x360394: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_360398:
    if (ctx->pc == 0x360398u) {
        ctx->pc = 0x360398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360394u;
        // 0x360398: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36039Cu;
        goto label_36039c;
    }
    ctx->pc = 0x360394u;
    {
        const bool branch_taken_0x360394 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x360398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360394u;
        // 0x360398: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360394) {
            ctx->pc = 0x3603B0u;
            goto label_3603b0;
        }
    }
    ctx->pc = 0x36039Cu;
label_36039c:
    // 0x36039c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36039cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3603a0:
    // 0x3603a0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3603a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3603a4:
    // 0x3603a4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3603a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3603a8:
    // 0x3603a8: 0x60f809  jalr        $v1
label_3603ac:
    if (ctx->pc == 0x3603ACu) {
        ctx->pc = 0x3603ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603A8u;
        // 0x3603ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603B0u;
        goto label_3603b0;
    }
    ctx->pc = 0x3603A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3603B0u);
        ctx->pc = 0x3603ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603A8u;
        // 0x3603ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3603A8u, 0x3603B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3603B0u;
label_3603b0:
    // 0x3603b0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3603b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3603b4:
    // 0x3603b4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3603b8:
    if (ctx->pc == 0x3603B8u) {
        ctx->pc = 0x3603B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603B4u;
        // 0x3603b8: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603BCu;
        goto label_3603bc;
    }
    ctx->pc = 0x3603B4u;
    {
        const bool branch_taken_0x3603b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3603B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603B4u;
        // 0x3603b8: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3603b4) {
            ctx->pc = 0x3603C8u;
            goto label_3603c8;
        }
    }
    ctx->pc = 0x3603BCu;
label_3603bc:
    // 0x3603bc: 0xc115d3c  jal         func_4574F0
label_3603c0:
    if (ctx->pc == 0x3603C0u) {
        ctx->pc = 0x3603C4u;
        goto label_3603c4;
    }
    ctx->pc = 0x3603BCu;
    SET_GPR_U32(ctx, 31, 0x3603C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3603BCu, 0x3603C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3603C4u;
label_3603c4:
    // 0x3603c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3603c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3603c8:
    // 0x3603c8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3603c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3603cc:
    // 0x3603cc: 0x2442a3d0  addiu       $v0, $v0, -0x5C30
    ctx->pc = 0x3603ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943696));
label_3603d0:
    // 0x3603d0: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x3603d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_3603d4:
    // 0x3603d4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3603d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_3603d8:
    // 0x3603d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3603d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3603dc:
    // 0x3603dc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3603dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3603e0:
    // 0x3603e0: 0xc115cda  jal         func_457368
label_3603e4:
    if (ctx->pc == 0x3603E4u) {
        ctx->pc = 0x3603E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603E0u;
        // 0x3603e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603E8u;
        goto label_3603e8;
    }
    ctx->pc = 0x3603E0u;
    SET_GPR_U32(ctx, 31, 0x3603E8u);
    ctx->pc = 0x3603E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3603E0u;
    // 0x3603e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3603E0u, 0x3603E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3603E8u;
label_3603e8:
    // 0x3603e8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3603e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3603ec:
    // 0x3603ec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3603f0:
    if (ctx->pc == 0x3603F0u) {
        ctx->pc = 0x3603F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603ECu;
        // 0x3603f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603F4u;
        goto label_3603f4;
    }
    ctx->pc = 0x3603ECu;
    {
        const bool branch_taken_0x3603ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3603ec) {
            ctx->pc = 0x3603F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3603ECu;
            // 0x3603f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360400u;
            goto label_360400;
        }
    }
    ctx->pc = 0x3603F4u;
label_3603f4:
    // 0x3603f4: 0xc115cfa  jal         func_4573E8
label_3603f8:
    if (ctx->pc == 0x3603F8u) {
        ctx->pc = 0x3603F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603F4u;
        // 0x3603f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603FCu;
        goto label_3603fc;
    }
    ctx->pc = 0x3603F4u;
    SET_GPR_U32(ctx, 31, 0x3603FCu);
    ctx->pc = 0x3603F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3603F4u;
    // 0x3603f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3603F4u, 0x3603FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3603FCu;
label_3603fc:
    // 0x3603fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3603fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360400:
    // 0x360400: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x360400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360404:
    // 0x360404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360408:
    // 0x360408: 0x3e00008  jr          $ra
label_36040c:
    if (ctx->pc == 0x36040Cu) {
        ctx->pc = 0x36040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360408u;
        // 0x36040c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360410u;
        goto label_fallthrough_0x360408;
    }
    ctx->pc = 0x360408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360408u;
        // 0x36040c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x360408:
    ctx->pc = 0x360410u;
}
