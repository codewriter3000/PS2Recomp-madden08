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

// Function: sub_007106D0
// Address: 0x7106d0 - 0x7107a8
void sub_007106D0_0x7106d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007106D0_0x7106d0");
#endif

    switch (ctx->pc) {
        case 0x710744u: goto label_710744;
        case 0x710760u: goto label_710760;
        case 0x710770u: goto label_710770;
        case 0x710788u: goto label_710788;
        default: break;
    }

    ctx->pc = 0x7106d0u;

    // 0x7106d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7106d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7106d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7106d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7106d8: 0x8c842bd4  lw          $a0, 0x2BD4($a0)
    ctx->pc = 0x7106d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BD4u));
    // 0x7106dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7106dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7106e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7106e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7106e4: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7106E4u;
    {
        const bool branch_taken_0x7106e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7106E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7106E4u;
        // 0x7106e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7106e4) {
            ctx->pc = 0x710788u;
            goto label_710788;
        }
    }
    ctx->pc = 0x7106ECu;
    // 0x7106ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7106ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7106f0: 0x8c422bd0  lw          $v0, 0x2BD0($v0)
    ctx->pc = 0x7106f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD0u));
    // 0x7106f4: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7106F4u;
    {
        const bool branch_taken_0x7106f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7106F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7106F4u;
        // 0x7106f8: 0x9382cbcc  lbu         $v0, -0x3434($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7106f4) {
            ctx->pc = 0x710788u;
            goto label_710788;
        }
    }
    ctx->pc = 0x7106FCu;
    // 0x7106fc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7106FCu;
    {
        const bool branch_taken_0x7106fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7106FCu;
        // 0x710700: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7106fc) {
            ctx->pc = 0x71078Cu;
            goto label_71078c;
        }
    }
    ctx->pc = 0x710704u;
    // 0x710704: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x710704u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x710708: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x710708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71070c: 0x8e028738  lw          $v0, -0x78C8($s0)
    ctx->pc = 0x71070cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938738u));
    // 0x710710: 0x1043001d  beq         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x710710u;
    {
        const bool branch_taken_0x710710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x710714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710710u;
        // 0x710714: 0x26118738  addiu       $s1, $s0, -0x78C8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710710) {
            ctx->pc = 0x710788u;
            goto label_710788;
        }
    }
    ctx->pc = 0x710718u;
    // 0x710718: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x71071c: 0x8c422bcc  lw          $v0, 0x2BCC($v0)
    ctx->pc = 0x71071cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BCCu));
    // 0x710720: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x710720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x710724: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x710724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x710728: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x710728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x71072c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x71072Cu;
    {
        const bool branch_taken_0x71072c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x710730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71072Cu;
        // 0x710730: 0x9382cbd4  lbu         $v0, -0x342C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953940)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71072c) {
            ctx->pc = 0x710768u;
            goto label_710768;
        }
    }
    ctx->pc = 0x710734u;
    // 0x710734: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x710734u;
    {
        const bool branch_taken_0x710734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x710734) {
            ctx->pc = 0x710738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710734u;
            // 0x710738: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71078Cu;
            goto label_71078c;
        }
    }
    ctx->pc = 0x71073Cu;
    // 0x71073c: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x71073Cu;
    SET_GPR_U32(ctx, 31, 0x710744u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x71073Cu, 0x710744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710744u;
label_710744:
    // 0x710744: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x710744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x710748: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x710748u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x71074c: 0xae038738  sw          $v1, -0x78C8($s0)
    ctx->pc = 0x71074cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294936376), GPR_U32(ctx, 3));
    // 0x710750: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x710750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x710754: 0x240503e8  addiu       $a1, $zero, 0x3E8
    ctx->pc = 0x710754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x710758: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x710758u;
    SET_GPR_U32(ctx, 31, 0x710760u);
    ctx->pc = 0x71075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710758u;
    // 0x71075c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x710758u, 0x710760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710760u;
label_710760:
    // 0x710760: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x710760u;
    {
        const bool branch_taken_0x710760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710760u;
        // 0x710764: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710760) {
            ctx->pc = 0x71078Cu;
            goto label_71078c;
        }
    }
    ctx->pc = 0x710768u;
label_710768:
    // 0x710768: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x710768u;
    SET_GPR_U32(ctx, 31, 0x710770u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x710768u, 0x710770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710770u;
label_710770:
    // 0x710770: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x710770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x710774: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x710774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x710778: 0xae038738  sw          $v1, -0x78C8($s0)
    ctx->pc = 0x710778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294936376), GPR_U32(ctx, 3));
    // 0x71077c: 0x24040bb8  addiu       $a0, $zero, 0xBB8
    ctx->pc = 0x71077cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    // 0x710780: 0xc1d330a  jal         func_74CC28
    ctx->pc = 0x710780u;
    SET_GPR_U32(ctx, 31, 0x710788u);
    ctx->pc = 0x710784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710780u;
    // 0x710784: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC28u, 0x710780u, 0x710788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710788u;
label_710788:
    // 0x710788: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x710788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71078c:
    // 0x71078c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x71078cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x710790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710794: 0x3e00008  jr          $ra
    ctx->pc = 0x710794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710794u;
        // 0x710798: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71079Cu;
    // 0x71079c: 0x0  nop
    ctx->pc = 0x71079cu;
    // NOP
    // 0x7107a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7107a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7107a4: 0x0  nop
    ctx->pc = 0x7107a4u;
    // NOP
}
