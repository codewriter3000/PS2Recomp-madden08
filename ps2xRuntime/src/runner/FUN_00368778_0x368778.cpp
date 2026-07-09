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

// Function: FUN_00368778
// Address: 0x368778 - 0x3687fc
void FUN_00368778_0x368778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368778_0x368778");
#endif

    switch (ctx->pc) {
        case 0x368778u: goto label_368778;
        case 0x36877cu: goto label_36877c;
        case 0x368780u: goto label_368780;
        case 0x368784u: goto label_368784;
        case 0x368788u: goto label_368788;
        case 0x36878cu: goto label_36878c;
        case 0x368790u: goto label_368790;
        case 0x368794u: goto label_368794;
        case 0x368798u: goto label_368798;
        case 0x36879cu: goto label_36879c;
        case 0x3687a0u: goto label_3687a0;
        case 0x3687a4u: goto label_3687a4;
        case 0x3687a8u: goto label_3687a8;
        case 0x3687acu: goto label_3687ac;
        case 0x3687b0u: goto label_3687b0;
        case 0x3687b4u: goto label_3687b4;
        case 0x3687b8u: goto label_3687b8;
        case 0x3687bcu: goto label_3687bc;
        case 0x3687c0u: goto label_3687c0;
        case 0x3687c4u: goto label_3687c4;
        case 0x3687c8u: goto label_3687c8;
        case 0x3687ccu: goto label_3687cc;
        case 0x3687d0u: goto label_3687d0;
        case 0x3687d4u: goto label_3687d4;
        case 0x3687d8u: goto label_3687d8;
        case 0x3687dcu: goto label_3687dc;
        case 0x3687e0u: goto label_3687e0;
        case 0x3687e4u: goto label_3687e4;
        case 0x3687e8u: goto label_3687e8;
        case 0x3687ecu: goto label_3687ec;
        case 0x3687f0u: goto label_3687f0;
        case 0x3687f4u: goto label_3687f4;
        case 0x3687f8u: goto label_3687f8;
        default: break;
    }

    ctx->pc = 0x368778u;

label_368778:
    // 0x368778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x368778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36877c:
    // 0x36877c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_368780:
    // 0x368780: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x368780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_368784:
    // 0x368784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368788:
    // 0x368788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36878c:
    // 0x36878c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36878cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368790:
    // 0x368790: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_368794:
    // 0x368794: 0x84640218  lh          $a0, 0x218($v1)
    ctx->pc = 0x368794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 536)));
label_368798:
    // 0x368798: 0x8c62021c  lw          $v0, 0x21C($v1)
    ctx->pc = 0x368798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 540)));
label_36879c:
    // 0x36879c: 0x40f809  jalr        $v0
label_3687a0:
    if (ctx->pc == 0x3687A0u) {
        ctx->pc = 0x3687A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36879Cu;
        // 0x3687a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687A4u;
        goto label_3687a4;
    }
    ctx->pc = 0x36879Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3687A4u);
        ctx->pc = 0x3687A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36879Cu;
        // 0x3687a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36879Cu, 0x3687A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3687A4u;
label_3687a4:
    // 0x3687a4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_3687a8:
    if (ctx->pc == 0x3687A8u) {
        ctx->pc = 0x3687A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687A4u;
        // 0x3687a8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687ACu;
        goto label_3687ac;
    }
    ctx->pc = 0x3687A4u;
    {
        const bool branch_taken_0x3687a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3687a4) {
            ctx->pc = 0x3687A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3687A4u;
            // 0x3687a8: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3687D0u;
            goto label_3687d0;
        }
    }
    ctx->pc = 0x3687ACu;
label_3687ac:
    // 0x3687ac: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_3687b0:
    if (ctx->pc == 0x3687B0u) {
        ctx->pc = 0x3687B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687ACu;
        // 0x3687b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687B4u;
        goto label_3687b4;
    }
    ctx->pc = 0x3687ACu;
    {
        const bool branch_taken_0x3687ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3687B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687ACu;
        // 0x3687b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3687ac) {
            ctx->pc = 0x3687C8u;
            goto label_3687c8;
        }
    }
    ctx->pc = 0x3687B4u;
label_3687b4:
    // 0x3687b4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3687b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3687b8:
    // 0x3687b8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3687b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3687bc:
    // 0x3687bc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3687bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3687c0:
    // 0x3687c0: 0x60f809  jalr        $v1
label_3687c4:
    if (ctx->pc == 0x3687C4u) {
        ctx->pc = 0x3687C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687C0u;
        // 0x3687c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687C8u;
        goto label_3687c8;
    }
    ctx->pc = 0x3687C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3687C8u);
        ctx->pc = 0x3687C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687C0u;
        // 0x3687c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3687C0u, 0x3687C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3687C8u;
label_3687c8:
    // 0x3687c8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3687cc:
    if (ctx->pc == 0x3687CCu) {
        ctx->pc = 0x3687CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687C8u;
        // 0x3687cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687D0u;
        goto label_3687d0;
    }
    ctx->pc = 0x3687C8u;
    {
        const bool branch_taken_0x3687c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3687CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687C8u;
        // 0x3687cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3687c8) {
            ctx->pc = 0x3687E8u;
            goto label_3687e8;
        }
    }
    ctx->pc = 0x3687D0u;
label_3687d0:
    // 0x3687d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3687d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3687d4:
    // 0x3687d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3687d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3687d8:
    // 0x3687d8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3687d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3687dc:
    // 0x3687dc: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3687dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3687e0:
    // 0x3687e0: 0xc0d3f04  jal         func_34FC10
label_3687e4:
    if (ctx->pc == 0x3687E4u) {
        ctx->pc = 0x3687E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687E0u;
        // 0x3687e4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687E8u;
        goto label_3687e8;
    }
    ctx->pc = 0x3687E0u;
    SET_GPR_U32(ctx, 31, 0x3687E8u);
    ctx->pc = 0x3687E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3687E0u;
    // 0x3687e4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FC10u, 0x3687E0u, 0x3687E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3687E8u;
label_3687e8:
    // 0x3687e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3687e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3687ec:
    // 0x3687ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3687ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3687f0:
    // 0x3687f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3687f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3687f4:
    // 0x3687f4: 0x3e00008  jr          $ra
label_3687f8:
    if (ctx->pc == 0x3687F8u) {
        ctx->pc = 0x3687F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687F4u;
        // 0x3687f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3687FCu;
        goto label_fallthrough_0x3687f4;
    }
    ctx->pc = 0x3687F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3687F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3687F4u;
        // 0x3687f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3687F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3687f4:
    ctx->pc = 0x3687FCu;
}
