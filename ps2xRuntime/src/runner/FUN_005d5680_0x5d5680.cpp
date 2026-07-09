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

// Function: FUN_005d5680
// Address: 0x5d5680 - 0x5d57b8
void FUN_005d5680_0x5d5680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d5680_0x5d5680");
#endif

    switch (ctx->pc) {
        case 0x5d56acu: goto label_5d56ac;
        case 0x5d56b8u: goto label_5d56b8;
        case 0x5d56ccu: goto label_5d56cc;
        case 0x5d56dcu: goto label_5d56dc;
        case 0x5d56f0u: goto label_5d56f0;
        case 0x5d5708u: goto label_5d5708;
        case 0x5d5710u: goto label_5d5710;
        case 0x5d5720u: goto label_5d5720;
        case 0x5d5744u: goto label_5d5744;
        case 0x5d5750u: goto label_5d5750;
        case 0x5d5758u: goto label_5d5758;
        case 0x5d5770u: goto label_5d5770;
        case 0x5d578cu: goto label_5d578c;
        case 0x5d579cu: goto label_5d579c;
        default: break;
    }

    ctx->pc = 0x5d5680u;

    // 0x5d5680: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d5680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d5684: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d5684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d5688: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5d5688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5d568c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5d568cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5690: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5d5690u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5694: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d5694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d5698: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d5698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d569c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d569cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d56a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d56a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d56a4: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D56A4u;
    SET_GPR_U32(ctx, 31, 0x5D56ACu);
    ctx->pc = 0x5D56A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D56A4u;
    // 0x5d56a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D56A4u, 0x5D56ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D56ACu;
label_5d56ac:
    // 0x5d56ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d56acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d56b0: 0xc174dfa  jal         func_5D37E8
    ctx->pc = 0x5D56B0u;
    SET_GPR_U32(ctx, 31, 0x5D56B8u);
    ctx->pc = 0x5D56B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D56B0u;
    // 0x5d56b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D37E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D37E8u, 0x5D56B0u, 0x5D56B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D56B8u;
label_5d56b8:
    // 0x5d56b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5d56b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d56bc: 0x16420028  bne         $s2, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5D56BCu;
    {
        const bool branch_taken_0x5d56bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D56C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D56BCu;
        // 0x5d56c0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d56bc) {
            ctx->pc = 0x5D5760u;
            goto label_5d5760;
        }
    }
    ctx->pc = 0x5D56C4u;
    // 0x5d56c4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D56C4u;
    SET_GPR_U32(ctx, 31, 0x5D56CCu);
    ctx->pc = 0x5D56C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D56C4u;
    // 0x5d56c8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D56C4u, 0x5D56CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D56CCu;
label_5d56cc:
    // 0x5d56cc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5D56CCu;
    {
        const bool branch_taken_0x5d56cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D56CCu;
        // 0x5d56d0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d56cc) {
            ctx->pc = 0x5D5760u;
            goto label_5d5760;
        }
    }
    ctx->pc = 0x5D56D4u;
    // 0x5d56d4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D56D4u;
    SET_GPR_U32(ctx, 31, 0x5D56DCu);
    ctx->pc = 0x5D56D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D56D4u;
    // 0x5d56d8: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D56D4u, 0x5D56DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D56DCu;
label_5d56dc:
    // 0x5d56dc: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D56DCu;
    {
        const bool branch_taken_0x5d56dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D56DCu;
        // 0x5d56e0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d56dc) {
            ctx->pc = 0x5D5760u;
            goto label_5d5760;
        }
    }
    ctx->pc = 0x5D56E4u;
    // 0x5d56e4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5d56e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5d56e8: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D56E8u;
    SET_GPR_U32(ctx, 31, 0x5D56F0u);
    ctx->pc = 0x5D56ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D56E8u;
    // 0x5d56ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D56E8u, 0x5D56F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D56F0u;
label_5d56f0:
    // 0x5d56f0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d56f4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d56f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d56f8: 0x262701b0  addiu       $a3, $s1, 0x1B0
    ctx->pc = 0x5d56f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5d56fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d56fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5700: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D5700u;
    SET_GPR_U32(ctx, 31, 0x5D5708u);
    ctx->pc = 0x5D5704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5700u;
    // 0x5d5704: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D5700u, 0x5D5708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5708u;
label_5d5708:
    // 0x5d5708: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D5708u;
    SET_GPR_U32(ctx, 31, 0x5D5710u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D5708u, 0x5D5710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5710u;
label_5d5710:
    // 0x5d5710: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d5710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5714: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d5714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5718: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D5718u;
    SET_GPR_U32(ctx, 31, 0x5D5720u);
    ctx->pc = 0x5D571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5718u;
    // 0x5d571c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D5718u, 0x5D5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5720u;
label_5d5720:
    // 0x5d5720: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5d5720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d5724: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d5724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d5728: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x5d5728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x5d572c: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5d572cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d5730: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5d5730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d5734: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x5d5734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x5d5738: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x5d5738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5d573c: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5D573Cu;
    SET_GPR_U32(ctx, 31, 0x5D5744u);
    ctx->pc = 0x5D5740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D573Cu;
    // 0x5d5740: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5D573Cu, 0x5D5744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5744u;
label_5d5744:
    // 0x5d5744: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d5744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5748: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D5748u;
    SET_GPR_U32(ctx, 31, 0x5D5750u);
    ctx->pc = 0x5D574Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5748u;
    // 0x5d574c: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D5748u, 0x5D5750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5750u;
label_5d5750:
    // 0x5d5750: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D5750u;
    SET_GPR_U32(ctx, 31, 0x5D5758u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D5750u, 0x5D5758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5758u;
label_5d5758:
    // 0x5d5758: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d5758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d575c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5d575cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_5d5760:
    // 0x5d5760: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D5760u;
    {
        const bool branch_taken_0x5d5760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5760u;
        // 0x5d5764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5760) {
            ctx->pc = 0x5D5778u;
            goto label_5d5778;
        }
    }
    ctx->pc = 0x5D5768u;
    // 0x5d5768: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5D5768u;
    SET_GPR_U32(ctx, 31, 0x5D5770u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5D5768u, 0x5D5770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5770u;
label_5d5770:
    // 0x5d5770: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D5770u;
    {
        const bool branch_taken_0x5d5770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5770u;
        // 0x5d5774: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5770) {
            ctx->pc = 0x5D577Cu;
            goto label_5d577c;
        }
    }
    ctx->pc = 0x5D5778u;
label_5d5778:
    // 0x5d5778: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d5778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d577c:
    // 0x5d577c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D577Cu;
    {
        const bool branch_taken_0x5d577c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D577Cu;
        // 0x5d5780: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d577c) {
            ctx->pc = 0x5D578Cu;
            goto label_5d578c;
        }
    }
    ctx->pc = 0x5D5784u;
    // 0x5d5784: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5D5784u;
    SET_GPR_U32(ctx, 31, 0x5D578Cu);
    ctx->pc = 0x5D5788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5784u;
    // 0x5d5788: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5D5784u, 0x5D578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D578Cu;
label_5d578c:
    // 0x5d578c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5d578cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d5790: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d5790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5794: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5D5794u;
    SET_GPR_U32(ctx, 31, 0x5D579Cu);
    ctx->pc = 0x5D5798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5794u;
    // 0x5d5798: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5D5794u, 0x5D579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D579Cu;
label_5d579c:
    // 0x5d579c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d579cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d57a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d57a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d57a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d57a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d57a8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5d57a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d57ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d57acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d57b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D57B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D57B0u;
        // 0x5d57b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D57B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D57B8u;
}
