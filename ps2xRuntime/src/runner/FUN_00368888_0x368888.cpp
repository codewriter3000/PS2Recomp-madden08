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

// Function: FUN_00368888
// Address: 0x368888 - 0x36890c
void FUN_00368888_0x368888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368888_0x368888");
#endif

    switch (ctx->pc) {
        case 0x368888u: goto label_368888;
        case 0x36888cu: goto label_36888c;
        case 0x368890u: goto label_368890;
        case 0x368894u: goto label_368894;
        case 0x368898u: goto label_368898;
        case 0x36889cu: goto label_36889c;
        case 0x3688a0u: goto label_3688a0;
        case 0x3688a4u: goto label_3688a4;
        case 0x3688a8u: goto label_3688a8;
        case 0x3688acu: goto label_3688ac;
        case 0x3688b0u: goto label_3688b0;
        case 0x3688b4u: goto label_3688b4;
        case 0x3688b8u: goto label_3688b8;
        case 0x3688bcu: goto label_3688bc;
        case 0x3688c0u: goto label_3688c0;
        case 0x3688c4u: goto label_3688c4;
        case 0x3688c8u: goto label_3688c8;
        case 0x3688ccu: goto label_3688cc;
        case 0x3688d0u: goto label_3688d0;
        case 0x3688d4u: goto label_3688d4;
        case 0x3688d8u: goto label_3688d8;
        case 0x3688dcu: goto label_3688dc;
        case 0x3688e0u: goto label_3688e0;
        case 0x3688e4u: goto label_3688e4;
        case 0x3688e8u: goto label_3688e8;
        case 0x3688ecu: goto label_3688ec;
        case 0x3688f0u: goto label_3688f0;
        case 0x3688f4u: goto label_3688f4;
        case 0x3688f8u: goto label_3688f8;
        case 0x3688fcu: goto label_3688fc;
        case 0x368900u: goto label_368900;
        case 0x368904u: goto label_368904;
        case 0x368908u: goto label_368908;
        default: break;
    }

    ctx->pc = 0x368888u;

label_368888:
    // 0x368888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x368888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36888c:
    // 0x36888c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36888cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_368890:
    // 0x368890: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x368890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_368894:
    // 0x368894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368898:
    // 0x368898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36889c:
    // 0x36889c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36889cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3688a0:
    // 0x3688a0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3688a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3688a4:
    // 0x3688a4: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x3688a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_3688a8:
    // 0x3688a8: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x3688a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_3688ac:
    // 0x3688ac: 0x40f809  jalr        $v0
label_3688b0:
    if (ctx->pc == 0x3688B0u) {
        ctx->pc = 0x3688B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688ACu;
        // 0x3688b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688B4u;
        goto label_3688b4;
    }
    ctx->pc = 0x3688ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3688B4u);
        ctx->pc = 0x3688B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688ACu;
        // 0x3688b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3688ACu, 0x3688B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3688B4u;
label_3688b4:
    // 0x3688b4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_3688b8:
    if (ctx->pc == 0x3688B8u) {
        ctx->pc = 0x3688B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688B4u;
        // 0x3688b8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688BCu;
        goto label_3688bc;
    }
    ctx->pc = 0x3688B4u;
    {
        const bool branch_taken_0x3688b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3688b4) {
            ctx->pc = 0x3688B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3688B4u;
            // 0x3688b8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3688E0u;
            goto label_3688e0;
        }
    }
    ctx->pc = 0x3688BCu;
label_3688bc:
    // 0x3688bc: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_3688c0:
    if (ctx->pc == 0x3688C0u) {
        ctx->pc = 0x3688C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688BCu;
        // 0x3688c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688C4u;
        goto label_3688c4;
    }
    ctx->pc = 0x3688BCu;
    {
        const bool branch_taken_0x3688bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3688C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688BCu;
        // 0x3688c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3688bc) {
            ctx->pc = 0x3688D8u;
            goto label_3688d8;
        }
    }
    ctx->pc = 0x3688C4u;
label_3688c4:
    // 0x3688c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3688c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3688c8:
    // 0x3688c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3688c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3688cc:
    // 0x3688cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3688ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3688d0:
    // 0x3688d0: 0x60f809  jalr        $v1
label_3688d4:
    if (ctx->pc == 0x3688D4u) {
        ctx->pc = 0x3688D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688D0u;
        // 0x3688d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688D8u;
        goto label_3688d8;
    }
    ctx->pc = 0x3688D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3688D8u);
        ctx->pc = 0x3688D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688D0u;
        // 0x3688d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3688D0u, 0x3688D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3688D8u;
label_3688d8:
    // 0x3688d8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3688dc:
    if (ctx->pc == 0x3688DCu) {
        ctx->pc = 0x3688DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688D8u;
        // 0x3688dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688E0u;
        goto label_3688e0;
    }
    ctx->pc = 0x3688D8u;
    {
        const bool branch_taken_0x3688d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3688DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688D8u;
        // 0x3688dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3688d8) {
            ctx->pc = 0x3688F8u;
            goto label_3688f8;
        }
    }
    ctx->pc = 0x3688E0u;
label_3688e0:
    // 0x3688e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3688e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3688e4:
    // 0x3688e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3688e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3688e8:
    // 0x3688e8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3688e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3688ec:
    // 0x3688ec: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3688ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3688f0:
    // 0x3688f0: 0xc0d3f88  jal         func_34FE20
label_3688f4:
    if (ctx->pc == 0x3688F4u) {
        ctx->pc = 0x3688F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3688F0u;
        // 0x3688f4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3688F8u;
        goto label_3688f8;
    }
    ctx->pc = 0x3688F0u;
    SET_GPR_U32(ctx, 31, 0x3688F8u);
    ctx->pc = 0x3688F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3688F0u;
    // 0x3688f4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FE20u, 0x3688F0u, 0x3688F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3688F8u;
label_3688f8:
    // 0x3688f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3688f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3688fc:
    // 0x3688fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3688fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368900:
    // 0x368900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368904:
    // 0x368904: 0x3e00008  jr          $ra
label_368908:
    if (ctx->pc == 0x368908u) {
        ctx->pc = 0x368908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368904u;
        // 0x368908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36890Cu;
        goto label_fallthrough_0x368904;
    }
    ctx->pc = 0x368904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368904u;
        // 0x368908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x368904:
    ctx->pc = 0x36890Cu;
}
