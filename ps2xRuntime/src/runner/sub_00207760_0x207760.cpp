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

// Function: sub_00207760
// Address: 0x207760 - 0x207820
void sub_00207760_0x207760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207760_0x207760");
#endif

    switch (ctx->pc) {
        case 0x207790u: goto label_207790;
        case 0x2077acu: goto label_2077ac;
        case 0x2077b4u: goto label_2077b4;
        case 0x2077e0u: goto label_2077e0;
        case 0x2077e8u: goto label_2077e8;
        default: break;
    }

    ctx->pc = 0x207760u;

    // 0x207760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x207760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x207764: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x207764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x207768: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x207768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x20776c: 0x3c100100  lui         $s0, 0x100
    ctx->pc = 0x20776cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)256 << 16));
    // 0x207770: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x207770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x207774: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x207774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207778: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x207778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x20777c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20777cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x207780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x207784: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x207784u;
    {
        const bool branch_taken_0x207784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207784u;
        // 0x207788: 0x3c130100  lui         $s3, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207784) {
            ctx->pc = 0x207798u;
            goto label_207798;
        }
    }
    ctx->pc = 0x20778Cu;
    // 0x20778c: 0x0  nop
    ctx->pc = 0x20778cu;
    // NOP
label_207790:
    // 0x207790: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x207790u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
    // 0x207794: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x207794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_207798:
    // 0x207798: 0x2a220012  slti        $v0, $s1, 0x12
    ctx->pc = 0x207798u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x20779c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20779Cu;
    {
        const bool branch_taken_0x20779c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20779c) {
            ctx->pc = 0x2077BCu;
            goto label_2077bc;
        }
    }
    ctx->pc = 0x2077A4u;
    // 0x2077a4: 0xc081d40  jal         func_207500
    ctx->pc = 0x2077A4u;
    SET_GPR_U32(ctx, 31, 0x2077ACu);
    ctx->pc = 0x2077A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077A4u;
    // 0x2077a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207500u, 0x2077A4u, 0x2077ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077ACu;
label_2077ac:
    // 0x2077ac: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x2077ACu;
    SET_GPR_U32(ctx, 31, 0x2077B4u);
    ctx->pc = 0x2077B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077ACu;
    // 0x2077b0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x2077ACu, 0x2077B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077B4u;
label_2077b4:
    // 0x2077b4: 0x1240fff6  beqz        $s2, . + 4 + (-0xA << 2)
    ctx->pc = 0x2077B4u;
    {
        const bool branch_taken_0x2077b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2077B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2077B4u;
        // 0x2077b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2077b4) {
            ctx->pc = 0x207790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_207790;
        }
    }
    ctx->pc = 0x2077BCu;
label_2077bc:
    // 0x2077bc: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x2077BCu;
    {
        const bool branch_taken_0x2077bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2077C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2077BCu;
        // 0x2077c0: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2077bc) {
            ctx->pc = 0x2077FCu;
            goto label_2077fc;
        }
    }
    ctx->pc = 0x2077C4u;
    // 0x2077c4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2077c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2077c8: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x2077c8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2077cc: 0x620000b  bltz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x2077CCu;
    {
        const bool branch_taken_0x2077cc = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x2077D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2077CCu;
        // 0x2077d0: 0x111e00  sll         $v1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2077cc) {
            ctx->pc = 0x2077FCu;
            goto label_2077fc;
        }
    }
    ctx->pc = 0x2077D4u;
    // 0x2077d4: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x2077d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x2077d8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x2077d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2077dc: 0x3c13ff00  lui         $s3, 0xFF00
    ctx->pc = 0x2077dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65280 << 16));
label_2077e0:
    // 0x2077e0: 0xc081dc6  jal         func_207718
    ctx->pc = 0x2077E0u;
    SET_GPR_U32(ctx, 31, 0x2077E8u);
    ctx->pc = 0x2077E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077E0u;
    // 0x2077e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207718u, 0x2077E0u, 0x2077E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077E8u;
label_2077e8:
    // 0x2077e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2077e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2077ec: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x2077ecu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2077f0: 0x0  nop
    ctx->pc = 0x2077f0u;
    // NOP
    // 0x2077f4: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2077F4u;
    {
        const bool branch_taken_0x2077f4 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x2077F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2077F4u;
        // 0x2077f8: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2077f4) {
            ctx->pc = 0x2077E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2077e0;
        }
    }
    ctx->pc = 0x2077FCu;
label_2077fc:
    // 0x2077fc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2077fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207800: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x207800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x207804: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x207804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207808: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x207808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20780c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x20780cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x207810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207814: 0x3e00008  jr          $ra
    ctx->pc = 0x207814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207814u;
        // 0x207818: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20781Cu;
    // 0x20781c: 0x0  nop
    ctx->pc = 0x20781cu;
    // NOP
}
