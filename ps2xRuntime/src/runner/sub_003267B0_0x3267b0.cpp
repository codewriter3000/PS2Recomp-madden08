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

// Function: sub_003267B0
// Address: 0x3267b0 - 0x326838
void sub_003267B0_0x3267b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003267B0_0x3267b0");
#endif

    switch (ctx->pc) {
        case 0x3267b0u: goto label_3267b0;
        case 0x3267b4u: goto label_3267b4;
        case 0x3267b8u: goto label_3267b8;
        case 0x3267bcu: goto label_3267bc;
        case 0x3267c0u: goto label_3267c0;
        case 0x3267c4u: goto label_3267c4;
        case 0x3267c8u: goto label_3267c8;
        case 0x3267ccu: goto label_3267cc;
        case 0x3267d0u: goto label_3267d0;
        case 0x3267d4u: goto label_3267d4;
        case 0x3267d8u: goto label_3267d8;
        case 0x3267dcu: goto label_3267dc;
        case 0x3267e0u: goto label_3267e0;
        case 0x3267e4u: goto label_3267e4;
        case 0x3267e8u: goto label_3267e8;
        case 0x3267ecu: goto label_3267ec;
        case 0x3267f0u: goto label_3267f0;
        case 0x3267f4u: goto label_3267f4;
        case 0x3267f8u: goto label_3267f8;
        case 0x3267fcu: goto label_3267fc;
        case 0x326800u: goto label_326800;
        case 0x326804u: goto label_326804;
        case 0x326808u: goto label_326808;
        case 0x32680cu: goto label_32680c;
        case 0x326810u: goto label_326810;
        case 0x326814u: goto label_326814;
        case 0x326818u: goto label_326818;
        case 0x32681cu: goto label_32681c;
        case 0x326820u: goto label_326820;
        case 0x326824u: goto label_326824;
        case 0x326828u: goto label_326828;
        case 0x32682cu: goto label_32682c;
        case 0x326830u: goto label_326830;
        case 0x326834u: goto label_326834;
        default: break;
    }

    ctx->pc = 0x3267b0u;

label_3267b0:
    // 0x3267b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3267b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3267b4:
    // 0x3267b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3267b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3267b8:
    // 0x3267b8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3267b8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3267bc:
    // 0x3267bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3267bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3267c0:
    // 0x3267c0: 0x8e422ce0  lw          $v0, 0x2CE0($s2)
    ctx->pc = 0x3267c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11488)));
label_3267c4:
    // 0x3267c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3267c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3267c8:
    // 0x3267c8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3267cc:
    if (ctx->pc == 0x3267CCu) {
        ctx->pc = 0x3267CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267C8u;
        // 0x3267cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3267D0u;
        goto label_3267d0;
    }
    ctx->pc = 0x3267C8u;
    {
        const bool branch_taken_0x3267c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3267CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267C8u;
        // 0x3267cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3267c8) {
            ctx->pc = 0x32681Cu;
            goto label_32681c;
        }
    }
    ctx->pc = 0x3267D0u;
label_3267d0:
    // 0x3267d0: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x3267d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3267d4:
    // 0x3267d4: 0x0  nop
    ctx->pc = 0x3267d4u;
    // NOP
label_3267d8:
    // 0x3267d8: 0x8e242ce0  lw          $a0, 0x2CE0($s1)
    ctx->pc = 0x3267d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11488)));
label_3267dc:
    // 0x3267dc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x3267dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3267e0:
    // 0x3267e0: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x3267e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3267e4:
    // 0x3267e4: 0x84430060  lh          $v1, 0x60($v0)
    ctx->pc = 0x3267e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_3267e8:
    // 0x3267e8: 0x8c450064  lw          $a1, 0x64($v0)
    ctx->pc = 0x3267e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_3267ec:
    // 0x3267ec: 0xa0f809  jalr        $a1
label_3267f0:
    if (ctx->pc == 0x3267F0u) {
        ctx->pc = 0x3267F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267ECu;
        // 0x3267f0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3267F4u;
        goto label_3267f4;
    }
    ctx->pc = 0x3267ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3267F4u);
        ctx->pc = 0x3267F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267ECu;
        // 0x3267f0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3267ECu, 0x3267F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3267F4u;
label_3267f4:
    // 0x3267f4: 0x8e262ce0  lw          $a2, 0x2CE0($s1)
    ctx->pc = 0x3267f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11488)));
label_3267f8:
    // 0x3267f8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3267fc:
    if (ctx->pc == 0x3267FCu) {
        ctx->pc = 0x3267FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267F8u;
        // 0x3267fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326800u;
        goto label_326800;
    }
    ctx->pc = 0x3267F8u;
    {
        const bool branch_taken_0x3267f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3267FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267F8u;
        // 0x3267fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3267f8) {
            ctx->pc = 0x326814u;
            goto label_326814;
        }
    }
    ctx->pc = 0x326800u;
label_326800:
    // 0x326800: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x326800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_326804:
    // 0x326804: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x326804u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_326808:
    // 0x326808: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x326808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_32680c:
    // 0x32680c: 0x60f809  jalr        $v1
label_326810:
    if (ctx->pc == 0x326810u) {
        ctx->pc = 0x326810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32680Cu;
        // 0x326810: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326814u;
        goto label_326814;
    }
    ctx->pc = 0x32680Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x326814u);
        ctx->pc = 0x326810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32680Cu;
        // 0x326810: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32680Cu, 0x326814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326814u;
label_326814:
    // 0x326814: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
label_326818:
    if (ctx->pc == 0x326818u) {
        ctx->pc = 0x326818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326814u;
        // 0x326818: 0xae502ce0  sw          $s0, 0x2CE0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11488), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32681Cu;
        goto label_32681c;
    }
    ctx->pc = 0x326814u;
    {
        const bool branch_taken_0x326814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x326818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326814u;
        // 0x326818: 0xae502ce0  sw          $s0, 0x2CE0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11488), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326814) {
            ctx->pc = 0x3267D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3267d8;
        }
    }
    ctx->pc = 0x32681Cu;
label_32681c:
    // 0x32681c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32681cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_326820:
    // 0x326820: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x326820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_326824:
    // 0x326824: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x326824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_326828:
    // 0x326828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32682c:
    // 0x32682c: 0x3e00008  jr          $ra
label_326830:
    if (ctx->pc == 0x326830u) {
        ctx->pc = 0x326830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32682Cu;
        // 0x326830: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326834u;
        goto label_326834;
    }
    ctx->pc = 0x32682Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32682Cu;
        // 0x326830: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32682Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326834u;
label_326834:
    // 0x326834: 0x0  nop
    ctx->pc = 0x326834u;
    // NOP
}
