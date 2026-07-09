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

// Function: FUN_001d06c8
// Address: 0x1d06c8 - 0x1d07a8
void FUN_001d06c8_0x1d06c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d06c8_0x1d06c8");
#endif

    switch (ctx->pc) {
        case 0x1d074cu: goto label_1d074c;
        default: break;
    }

    ctx->pc = 0x1d06c8u;

    // 0x1d06c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d06c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d06cc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1d06ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d06d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d06d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d06d4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1d06d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d06d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d06d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d06dc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1d06dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d06e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d06e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d06e4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1d06e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d06e8: 0x11020009  beq         $t0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D06E8u;
    {
        const bool branch_taken_0x1d06e8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d06e8) {
            ctx->pc = 0x1D0710u;
            goto label_1d0710;
        }
    }
    ctx->pc = 0x1D06F0u;
    // 0x1d06f0: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D06F0u;
    {
        const bool branch_taken_0x1d06f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06F0u;
        // 0x1d06f4: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d06f0) {
            ctx->pc = 0x1D0718u;
            goto label_1d0718;
        }
    }
    ctx->pc = 0x1D06F8u;
    // 0x1d06f8: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1d06f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d06fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d06fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0704: 0x24a554a8  addiu       $a1, $a1, 0x54A8
    ctx->pc = 0x1d0704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21672));
    // 0x1d0708: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D0708u;
    {
        const bool branch_taken_0x1d0708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0708u;
        // 0x1d070c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0708) {
            ctx->pc = 0x1D0744u;
            goto label_1d0744;
        }
    }
    ctx->pc = 0x1D0710u;
label_1d0710:
    // 0x1d0710: 0x54c80006  bnel        $a2, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D0710u;
    {
        const bool branch_taken_0x1d0710 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        if (branch_taken_0x1d0710) {
            ctx->pc = 0x1D0714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0710u;
            // 0x1d0714: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D072Cu;
            goto label_1d072c;
        }
    }
    ctx->pc = 0x1D0718u;
label_1d0718:
    // 0x1d0718: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1d0718u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d071c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d071cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0720: 0x24a55500  addiu       $a1, $a1, 0x5500
    ctx->pc = 0x1d0720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21760));
    // 0x1d0724: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0724u;
    {
        const bool branch_taken_0x1d0724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0724u;
        // 0x1d0728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0724) {
            ctx->pc = 0x1D073Cu;
            goto label_1d073c;
        }
    }
    ctx->pc = 0x1D072Cu;
label_1d072c:
    // 0x1d072c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1d072cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0730: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0734: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0738: 0x24a55500  addiu       $a1, $a1, 0x5500
    ctx->pc = 0x1d0738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21760));
label_1d073c:
    // 0x1d073c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d073cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0740: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x1d0740u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1d0744:
    // 0x1d0744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0744u;
    SET_GPR_U32(ctx, 31, 0x1D074Cu);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0744u, 0x1D074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D074Cu;
label_1d074c:
    // 0x1d074c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d074cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0750: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0750u;
    {
        const bool branch_taken_0x1d0750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0750u;
        // 0x1d0754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0750) {
            ctx->pc = 0x1D0774u;
            goto label_1d0774;
        }
    }
    ctx->pc = 0x1D0758u;
    // 0x1d0758: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d0758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d075c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D075Cu;
    {
        const bool branch_taken_0x1d075c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D075Cu;
        // 0x1d0760: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d075c) {
            ctx->pc = 0x1D0774u;
            goto label_1d0774;
        }
    }
    ctx->pc = 0x1D0764u;
    // 0x1d0764: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0764u;
    {
        const bool branch_taken_0x1d0764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0764u;
        // 0x1d0768: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0764) {
            ctx->pc = 0x1D0774u;
            goto label_1d0774;
        }
    }
    ctx->pc = 0x1D076Cu;
    // 0x1d076c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D076Cu;
    {
        const bool branch_taken_0x1d076c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D076Cu;
        // 0x1d0770: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d076c) {
            ctx->pc = 0x1D077Cu;
            goto label_1d077c;
        }
    }
    ctx->pc = 0x1D0774u;
label_1d0774:
    // 0x1d0774: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d0774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d077c:
    // 0x1d077c: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D077Cu;
    {
        const bool branch_taken_0x1d077c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d077c) {
            ctx->pc = 0x1D0780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D077Cu;
            // 0x1d0780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0798u;
            goto label_1d0798;
        }
    }
    ctx->pc = 0x1D0784u;
    // 0x1d0784: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0784u;
    {
        const bool branch_taken_0x1d0784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0784u;
        // 0x1d0788: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0784) {
            ctx->pc = 0x1D0794u;
            goto label_1d0794;
        }
    }
    ctx->pc = 0x1D078Cu;
    // 0x1d078c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1d078cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0790: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d0790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1d0794:
    // 0x1d0794: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d0794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d0798:
    // 0x1d0798: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1d0798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d079c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d079cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d07a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D07A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07A0u;
        // 0x1d07a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D07A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D07A8u;
}
