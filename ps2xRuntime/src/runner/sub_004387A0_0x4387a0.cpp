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

// Function: sub_004387A0
// Address: 0x4387a0 - 0x4388a8
void sub_004387A0_0x4387a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004387A0_0x4387a0");
#endif

    switch (ctx->pc) {
        case 0x4387c8u: goto label_4387c8;
        case 0x4387e0u: goto label_4387e0;
        case 0x438854u: goto label_438854;
        case 0x438868u: goto label_438868;
        case 0x43888cu: goto label_43888c;
        default: break;
    }

    ctx->pc = 0x4387a0u;

    // 0x4387a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4387a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4387a4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4387a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4387a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4387a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4387ac: 0x24a5b460  addiu       $a1, $a1, -0x4BA0
    ctx->pc = 0x4387acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    // 0x4387b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4387b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4387b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4387b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4387b8: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x4387b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4387bc: 0x27860d48  addiu       $a2, $gp, 0xD48
    ctx->pc = 0x4387bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 3400));
    // 0x4387c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4387C0u;
    SET_GPR_U32(ctx, 31, 0x4387C8u);
    ctx->pc = 0x4387C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4387C0u;
    // 0x4387c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4387C0u, 0x4387C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4387C8u;
label_4387c8:
    // 0x4387c8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4387c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4387cc: 0x8f870d48  lw          $a3, 0xD48($gp)
    ctx->pc = 0x4387ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3400)));
    // 0x4387d0: 0x24a5b488  addiu       $a1, $a1, -0x4B78
    ctx->pc = 0x4387d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947976));
    // 0x4387d4: 0x27860d44  addiu       $a2, $gp, 0xD44
    ctx->pc = 0x4387d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 3396));
    // 0x4387d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4387D8u;
    SET_GPR_U32(ctx, 31, 0x4387E0u);
    ctx->pc = 0x4387DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4387D8u;
    // 0x4387dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4387D8u, 0x4387E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4387E0u;
label_4387e0:
    // 0x4387e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4387e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4387e4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x4387e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4387e8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4387E8u;
    {
        const bool branch_taken_0x4387e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4387e8) {
            ctx->pc = 0x4387F8u;
            goto label_4387f8;
        }
    }
    ctx->pc = 0x4387F0u;
    // 0x4387f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4387F0u;
    {
        const bool branch_taken_0x4387f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4387F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4387F0u;
        // 0x4387f4: 0xaf800d44  sw          $zero, 0xD44($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 3396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4387f0) {
            ctx->pc = 0x43880Cu;
            goto label_43880c;
        }
    }
    ctx->pc = 0x4387F8u;
label_4387f8:
    // 0x4387f8: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4387F8u;
    {
        const bool branch_taken_0x4387f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4387f8) {
            ctx->pc = 0x4387FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4387F8u;
            // 0x4387fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x438810u;
            goto label_438810;
        }
    }
    ctx->pc = 0x438800u;
    // 0x438800: 0x8f820d44  lw          $v0, 0xD44($gp)
    ctx->pc = 0x438800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3396)));
    // 0x438804: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x438804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x438808: 0xaf820d44  sw          $v0, 0xD44($gp)
    ctx->pc = 0x438808u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3396), GPR_U32(ctx, 2));
label_43880c:
    // 0x43880c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x43880cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_438810:
    // 0x438810: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x438810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x438814: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x438814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x438818: 0x24020258  addiu       $v0, $zero, 0x258
    ctx->pc = 0x438818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x43881c: 0x8f860d48  lw          $a2, 0xD48($gp)
    ctx->pc = 0x43881cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3400)));
    // 0x438820: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438824: 0x8f880d44  lw          $t0, 0xD44($gp)
    ctx->pc = 0x438824u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3396)));
    // 0x438828: 0x24a5b4c8  addiu       $a1, $a1, -0x4B38
    ctx->pc = 0x438828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948040));
    // 0x43882c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x43882cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x438830: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x438830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438834: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x438834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x438838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43883c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x43883cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x438840: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x438840u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438844: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x438844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x438848: 0x240a03fa  addiu       $t2, $zero, 0x3FA
    ctx->pc = 0x438848u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x43884c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43884Cu;
    SET_GPR_U32(ctx, 31, 0x438854u);
    ctx->pc = 0x438850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43884Cu;
    // 0x438850: 0x240b03fb  addiu       $t3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43884Cu, 0x438854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438854u;
label_438854:
    // 0x438854: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438858: 0x8f860d44  lw          $a2, 0xD44($gp)
    ctx->pc = 0x438858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3396)));
    // 0x43885c: 0x24a5b588  addiu       $a1, $a1, -0x4A78
    ctx->pc = 0x43885cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948232));
    // 0x438860: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438860u;
    SET_GPR_U32(ctx, 31, 0x438868u);
    ctx->pc = 0x438864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438860u;
    // 0x438864: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438860u, 0x438868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438868u;
label_438868:
    // 0x438868: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438868u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43886c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x43886Cu;
    {
        const bool branch_taken_0x43886c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43886Cu;
        // 0x438870: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43886c) {
            ctx->pc = 0x438894u;
            goto label_438894;
        }
    }
    ctx->pc = 0x438874u;
    // 0x438874: 0x8f840d48  lw          $a0, 0xD48($gp)
    ctx->pc = 0x438874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3400)));
    // 0x438878: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x438878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43887c: 0x8f850d44  lw          $a1, 0xD44($gp)
    ctx->pc = 0x43887cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3396)));
    // 0x438880: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x438880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438884: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x438884u;
    SET_GPR_U32(ctx, 31, 0x43888Cu);
    ctx->pc = 0x438888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438884u;
    // 0x438888: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x438884u, 0x43888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43888Cu;
label_43888c:
    // 0x43888c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x43888cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438890: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x438890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_438894:
    // 0x438894: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x438894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438898: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x438898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43889c: 0x3e00008  jr          $ra
    ctx->pc = 0x43889Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4388A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43889Cu;
        // 0x4388a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43889Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4388A4u;
    // 0x4388a4: 0x0  nop
    ctx->pc = 0x4388a4u;
    // NOP
}
