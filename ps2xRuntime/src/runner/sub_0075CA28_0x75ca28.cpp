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

// Function: sub_0075CA28
// Address: 0x75ca28 - 0x75cd78
void sub_0075CA28_0x75ca28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075CA28_0x75ca28");
#endif

    switch (ctx->pc) {
        case 0x75ca60u: goto label_75ca60;
        case 0x75ca70u: goto label_75ca70;
        case 0x75ca80u: goto label_75ca80;
        case 0x75ca90u: goto label_75ca90;
        case 0x75caa4u: goto label_75caa4;
        case 0x75cab4u: goto label_75cab4;
        case 0x75cabcu: goto label_75cabc;
        case 0x75cac4u: goto label_75cac4;
        case 0x75caccu: goto label_75cacc;
        case 0x75cad8u: goto label_75cad8;
        case 0x75cae0u: goto label_75cae0;
        case 0x75cb00u: goto label_75cb00;
        case 0x75cb14u: goto label_75cb14;
        case 0x75cb24u: goto label_75cb24;
        case 0x75cb30u: goto label_75cb30;
        case 0x75cb3cu: goto label_75cb3c;
        case 0x75cb84u: goto label_75cb84;
        case 0x75cb98u: goto label_75cb98;
        case 0x75cba4u: goto label_75cba4;
        case 0x75cc38u: goto label_75cc38;
        case 0x75cc44u: goto label_75cc44;
        case 0x75cc5cu: goto label_75cc5c;
        case 0x75cc74u: goto label_75cc74;
        case 0x75cc8cu: goto label_75cc8c;
        case 0x75cc94u: goto label_75cc94;
        case 0x75ccb8u: goto label_75ccb8;
        case 0x75ccd0u: goto label_75ccd0;
        case 0x75ccecu: goto label_75ccec;
        case 0x75cd04u: goto label_75cd04;
        case 0x75cd30u: goto label_75cd30;
        case 0x75cd38u: goto label_75cd38;
        case 0x75cd44u: goto label_75cd44;
        case 0x75cd4cu: goto label_75cd4c;
        default: break;
    }

    ctx->pc = 0x75ca28u;

    // 0x75ca28: 0x27bdfbc0  addiu       $sp, $sp, -0x440
    ctx->pc = 0x75ca28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966208));
    // 0x75ca2c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x75ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x75ca30: 0x94426a8e  lhu         $v0, 0x6A8E($v0)
    ctx->pc = 0x75ca30u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x906A8Eu));
    // 0x75ca34: 0x7fb00420  sq          $s0, 0x420($sp)
    ctx->pc = 0x75ca34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 16));
    // 0x75ca38: 0x7fb10410  sq          $s1, 0x410($sp)
    ctx->pc = 0x75ca38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 17));
    // 0x75ca3c: 0x7fb20400  sq          $s2, 0x400($sp)
    ctx->pc = 0x75ca3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), GPR_VEC(ctx, 18));
    // 0x75ca40: 0x7fb303f0  sq          $s3, 0x3F0($sp)
    ctx->pc = 0x75ca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 19));
    // 0x75ca44: 0x7fb403e0  sq          $s4, 0x3E0($sp)
    ctx->pc = 0x75ca44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 20));
    // 0x75ca48: 0x7fb503d0  sq          $s5, 0x3D0($sp)
    ctx->pc = 0x75ca48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 21));
    // 0x75ca4c: 0xffbf03c0  sd          $ra, 0x3C0($sp)
    ctx->pc = 0x75ca4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 960), GPR_U64(ctx, 31));
    // 0x75ca50: 0x104000be  beqz        $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x75CA50u;
    {
        const bool branch_taken_0x75ca50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CA50u;
        // 0x75ca54: 0xe7b40430  swc1        $f20, 0x430($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1072), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ca50) {
            ctx->pc = 0x75CD4Cu;
            goto label_75cd4c;
        }
    }
    ctx->pc = 0x75CA58u;
    // 0x75ca58: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x75CA58u;
    SET_GPR_U32(ctx, 31, 0x75CA60u);
    ctx->pc = 0x75CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CA58u;
    // 0x75ca5c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x75CA58u, 0x75CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CA60u;
label_75ca60:
    // 0x75ca60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x75CA60u;
    {
        const bool branch_taken_0x75ca60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75ca60) {
            ctx->pc = 0x75CA88u;
            goto label_75ca88;
        }
    }
    ctx->pc = 0x75CA68u;
    // 0x75ca68: 0xc11e6b2  jal         func_479AC8
    ctx->pc = 0x75CA68u;
    SET_GPR_U32(ctx, 31, 0x75CA70u);
    ctx->pc = 0x75CA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CA68u;
    // 0x75ca6c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479AC8u, 0x75CA68u, 0x75CA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CA70u;
label_75ca70:
    // 0x75ca70: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x75ca70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x75ca74: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x75ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x75ca78: 0xc11e69c  jal         func_479A70
    ctx->pc = 0x75CA78u;
    SET_GPR_U32(ctx, 31, 0x75CA80u);
    ctx->pc = 0x75CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CA78u;
    // 0x75ca7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A70u, 0x75CA78u, 0x75CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CA80u;
label_75ca80:
    // 0x75ca80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x75CA80u;
    {
        const bool branch_taken_0x75ca80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CA80u;
        // 0x75ca84: 0x202a021  addu        $s4, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ca80) {
            ctx->pc = 0x75CA94u;
            goto label_75ca94;
        }
    }
    ctx->pc = 0x75CA88u;
label_75ca88:
    // 0x75ca88: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x75CA88u;
    SET_GPR_U32(ctx, 31, 0x75CA90u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x75CA88u, 0x75CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CA90u;
label_75ca90:
    // 0x75ca90: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x75ca90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_75ca94:
    // 0x75ca94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75ca94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75ca98: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x75ca98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75ca9c: 0xc1e057c  jal         func_7815F0
    ctx->pc = 0x75CA9Cu;
    SET_GPR_U32(ctx, 31, 0x75CAA4u);
    ctx->pc = 0x75CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CA9Cu;
    // 0x75caa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7815F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7815F0u, 0x75CA9Cu, 0x75CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CAA4u;
label_75caa4:
    // 0x75caa4: 0x3c130092  lui         $s3, 0x92
    ctx->pc = 0x75caa4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)146 << 16));
    // 0x75caa8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75caa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75caac: 0xc1e05c2  jal         func_781708
    ctx->pc = 0x75CAACu;
    SET_GPR_U32(ctx, 31, 0x75CAB4u);
    ctx->pc = 0x75CAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CAACu;
    // 0x75cab0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781708u, 0x75CAACu, 0x75CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CAB4u;
label_75cab4:
    // 0x75cab4: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x75CAB4u;
    SET_GPR_U32(ctx, 31, 0x75CABCu);
    ctx->pc = 0x75CAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CAB4u;
    // 0x75cab8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x75CAB4u, 0x75CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CABCu;
label_75cabc:
    // 0x75cabc: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x75CABCu;
    SET_GPR_U32(ctx, 31, 0x75CAC4u);
    ctx->pc = 0x75CAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CABCu;
    // 0x75cac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x75CABCu, 0x75CAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CAC4u;
label_75cac4:
    // 0x75cac4: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x75CAC4u;
    SET_GPR_U32(ctx, 31, 0x75CACCu);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x75CAC4u, 0x75CACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CACCu;
label_75cacc:
    // 0x75cacc: 0x27b00330  addiu       $s0, $sp, 0x330
    ctx->pc = 0x75caccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x75cad0: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x75CAD0u;
    SET_GPR_U32(ctx, 31, 0x75CAD8u);
    ctx->pc = 0x75CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CAD0u;
    // 0x75cad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x75CAD0u, 0x75CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CAD8u;
label_75cad8:
    // 0x75cad8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x75CAD8u;
    SET_GPR_U32(ctx, 31, 0x75CAE0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x75CAD8u, 0x75CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CAE0u;
label_75cae0:
    // 0x75cae0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75cae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cae4: 0xe7b40370  swc1        $f20, 0x370($sp)
    ctx->pc = 0x75cae4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 880), bits); }
    // 0x75cae8: 0xe7b40374  swc1        $f20, 0x374($sp)
    ctx->pc = 0x75cae8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 884), bits); }
    // 0x75caec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x75caecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75caf0: 0xe7b40378  swc1        $f20, 0x378($sp)
    ctx->pc = 0x75caf0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 888), bits); }
    // 0x75caf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75caf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75caf8: 0xc1e062a  jal         func_7818A8
    ctx->pc = 0x75CAF8u;
    SET_GPR_U32(ctx, 31, 0x75CB00u);
    ctx->pc = 0x75CAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CAF8u;
    // 0x75cafc: 0xafa0037c  sw          $zero, 0x37C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 892), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7818A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7818A8u, 0x75CAF8u, 0x75CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CB00u;
label_75cb00:
    // 0x75cb00: 0x27b10260  addiu       $s1, $sp, 0x260
    ctx->pc = 0x75cb00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x75cb04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75cb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cb08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75cb08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cb0c: 0xc1e0406  jal         func_781018
    ctx->pc = 0x75CB0Cu;
    SET_GPR_U32(ctx, 31, 0x75CB14u);
    ctx->pc = 0x75CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CB0Cu;
    // 0x75cb10: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781018u, 0x75CB0Cu, 0x75CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CB14u;
label_75cb14:
    // 0x75cb14: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x75cb14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x75cb18: 0x2610a950  addiu       $s0, $s0, -0x56B0
    ctx->pc = 0x75cb18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945104));
    // 0x75cb1c: 0xc1e0708  jal         func_781C20
    ctx->pc = 0x75CB1Cu;
    SET_GPR_U32(ctx, 31, 0x75CB24u);
    ctx->pc = 0x75CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CB1Cu;
    // 0x75cb20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781C20u, 0x75CB1Cu, 0x75CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CB24u;
label_75cb24:
    // 0x75cb24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x75cb24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cb28: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x75CB28u;
    SET_GPR_U32(ctx, 31, 0x75CB30u);
    ctx->pc = 0x75CB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CB28u;
    // 0x75cb2c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x75CB28u, 0x75CB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CB30u;
label_75cb30:
    // 0x75cb30: 0x27a50380  addiu       $a1, $sp, 0x380
    ctx->pc = 0x75cb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    // 0x75cb34: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x75CB34u;
    SET_GPR_U32(ctx, 31, 0x75CB3Cu);
    ctx->pc = 0x75CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CB34u;
    // 0x75cb38: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x75CB34u, 0x75CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CB3Cu;
label_75cb3c:
    // 0x75cb3c: 0xc7a50380  lwc1        $f5, 0x380($sp)
    ctx->pc = 0x75cb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x75cb40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75cb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cb44: 0xc7a40394  lwc1        $f4, 0x394($sp)
    ctx->pc = 0x75cb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 916)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x75cb48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x75cb48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cb4c: 0xc7a003a8  lwc1        $f0, 0x3A8($sp)
    ctx->pc = 0x75cb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75cb50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75cb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cb54: 0xc7a103b0  lwc1        $f1, 0x3B0($sp)
    ctx->pc = 0x75cb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75cb58: 0xc7a203b4  lwc1        $f2, 0x3B4($sp)
    ctx->pc = 0x75cb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x75cb5c: 0xc7a303b8  lwc1        $f3, 0x3B8($sp)
    ctx->pc = 0x75cb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x75cb60: 0xe6050040  swc1        $f5, 0x40($s0)
    ctx->pc = 0x75cb60u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x75cb64: 0xe6040044  swc1        $f4, 0x44($s0)
    ctx->pc = 0x75cb64u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x75cb68: 0xe6000048  swc1        $f0, 0x48($s0)
    ctx->pc = 0x75cb68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
    // 0x75cb6c: 0xe6010050  swc1        $f1, 0x50($s0)
    ctx->pc = 0x75cb6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    // 0x75cb70: 0xe6020054  swc1        $f2, 0x54($s0)
    ctx->pc = 0x75cb70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x75cb74: 0xe6030058  swc1        $f3, 0x58($s0)
    ctx->pc = 0x75cb74u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x75cb78: 0xe614004c  swc1        $f20, 0x4C($s0)
    ctx->pc = 0x75cb78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x75cb7c: 0xc1e05de  jal         func_781778
    ctx->pc = 0x75CB7Cu;
    SET_GPR_U32(ctx, 31, 0x75CB84u);
    ctx->pc = 0x75CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CB7Cu;
    // 0x75cb80: 0xae00005c  sw          $zero, 0x5C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781778u, 0x75CB7Cu, 0x75CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CB84u;
label_75cb84:
    // 0x75cb84: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x75cb84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x75cb88: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75cb88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75cb8c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x75cb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x75cb90: 0xc2044c6  jal         func_811318
    ctx->pc = 0x75CB90u;
    SET_GPR_U32(ctx, 31, 0x75CB98u);
    ctx->pc = 0x75CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CB90u;
    // 0x75cb94: 0x2484d8b0  addiu       $a0, $a0, -0x2750 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811318u, 0x75CB90u, 0x75CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CB98u;
label_75cb98:
    // 0x75cb98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75cb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cb9c: 0xc1e0644  jal         func_781910
    ctx->pc = 0x75CB9Cu;
    SET_GPR_U32(ctx, 31, 0x75CBA4u);
    ctx->pc = 0x75CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CB9Cu;
    // 0x75cba0: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x781910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781910u, 0x75CB9Cu, 0x75CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CBA4u;
label_75cba4:
    // 0x75cba4: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x75cba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x75cba8: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x75cba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x75cbac: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x75cbacu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x75cbb0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x75cbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x75cbb4: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x75cbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x75cbb8: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x75cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x75cbbc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x75cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x75cbc0: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x75cbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x75cbc4: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x75cbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x75cbc8: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x75cbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x75cbcc: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x75cbccu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x75cbd0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x75cbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x75cbd4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x75cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x75cbd8: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x75cbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x75cbdc: 0x34841001  ori         $a0, $a0, 0x1001
    ctx->pc = 0x75cbdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4097);
    // 0x75cbe0: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x75cbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x75cbe4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x75cbe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x75cbe8: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x75cbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x75cbec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x75cbecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x75cbf0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x75cbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x75cbf4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x75cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x75cbf8: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x75cbf8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x75cbfc: 0x10863c  dsll32      $s0, $s0, 24
    ctx->pc = 0x75cbfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 24));
    // 0x75cc00: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x75cc00u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x75cc04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75cc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cc08: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x75cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x75cc0c: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x75cc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x75cc10: 0xfc470008  sd          $a3, 0x8($v0)
    ctx->pc = 0x75cc10u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 7));
    // 0x75cc14: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x75cc14u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x75cc18: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x75cc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x75cc1c: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x75cc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x75cc20: 0xfc500000  sd          $s0, 0x0($v0)
    ctx->pc = 0x75cc20u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 16));
    // 0x75cc24: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x75cc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x75cc28: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x75cc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x75cc2c: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x75cc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x75cc30: 0xc1e065c  jal         func_781970
    ctx->pc = 0x75CC30u;
    SET_GPR_U32(ctx, 31, 0x75CC38u);
    ctx->pc = 0x75CC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CC30u;
    // 0x75cc34: 0xfc400000  sd          $zero, 0x0($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781970u, 0x75CC30u, 0x75CC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CC38u;
label_75cc38:
    // 0x75cc38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75cc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cc3c: 0xc1e0556  jal         func_781558
    ctx->pc = 0x75CC3Cu;
    SET_GPR_U32(ctx, 31, 0x75CC44u);
    ctx->pc = 0x75CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CC3Cu;
    // 0x75cc40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781558u, 0x75CC3Cu, 0x75CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CC44u;
label_75cc44:
    // 0x75cc44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75cc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cc48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75cc48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cc4c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x75cc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x75cc50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75cc50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cc54: 0xc1e042c  jal         func_7810B0
    ctx->pc = 0x75CC54u;
    SET_GPR_U32(ctx, 31, 0x75CC5Cu);
    ctx->pc = 0x75CC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CC54u;
    // 0x75cc58: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7810B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7810B0u, 0x75CC54u, 0x75CC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CC5Cu;
label_75cc5c:
    // 0x75cc5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75cc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cc60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75cc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75cc64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x75cc64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75cc68: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75cc68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cc6c: 0xc1e042c  jal         func_7810B0
    ctx->pc = 0x75CC6Cu;
    SET_GPR_U32(ctx, 31, 0x75CC74u);
    ctx->pc = 0x75CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CC6Cu;
    // 0x75cc70: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7810B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7810B0u, 0x75CC6Cu, 0x75CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CC74u;
label_75cc74:
    // 0x75cc74: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x75cc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75cc78: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x75cc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x75cc7c: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x75cc7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x75cc80: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x75cc80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75cc84: 0xc1e042c  jal         func_7810B0
    ctx->pc = 0x75CC84u;
    SET_GPR_U32(ctx, 31, 0x75CC8Cu);
    ctx->pc = 0x75CC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CC84u;
    // 0x75cc88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7810B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7810B0u, 0x75CC84u, 0x75CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CC8Cu;
label_75cc8c:
    // 0x75cc8c: 0xc1e045e  jal         func_781178
    ctx->pc = 0x75CC8Cu;
    SET_GPR_U32(ctx, 31, 0x75CC94u);
    ctx->pc = 0x75CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CC8Cu;
    // 0x75cc90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781178u, 0x75CC8Cu, 0x75CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CC94u;
label_75cc94:
    // 0x75cc94: 0x8e70cf30  lw          $s0, -0x30D0($s3)
    ctx->pc = 0x75cc94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294954800)));
    // 0x75cc98: 0x27a502f0  addiu       $a1, $sp, 0x2F0
    ctx->pc = 0x75cc98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x75cc9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x75cc9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cca0: 0xafa002f8  sw          $zero, 0x2F8($sp)
    ctx->pc = 0x75cca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 760), GPR_U32(ctx, 0));
    // 0x75cca4: 0xafa00304  sw          $zero, 0x304($sp)
    ctx->pc = 0x75cca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 772), GPR_U32(ctx, 0));
    // 0x75cca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75cca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ccac: 0xafa00310  sw          $zero, 0x310($sp)
    ctx->pc = 0x75ccacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 784), GPR_U32(ctx, 0));
    // 0x75ccb0: 0xc1d71a8  jal         func_75C6A0
    ctx->pc = 0x75CCB0u;
    SET_GPR_U32(ctx, 31, 0x75CCB8u);
    ctx->pc = 0x75CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CCB0u;
    // 0x75ccb4: 0xafa0031c  sw          $zero, 0x31C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 796), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C6A0u, 0x75CCB0u, 0x75CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CCB8u;
label_75ccb8:
    // 0x75ccb8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x75ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x75ccbc: 0x94426a8e  lhu         $v0, 0x6A8E($v0)
    ctx->pc = 0x75ccbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x906A8Eu));
    // 0x75ccc0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x75ccc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75ccc4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x75CCC4u;
    {
        const bool branch_taken_0x75ccc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CCC4u;
        // 0x75ccc8: 0x2673cf30  addiu       $s3, $s3, -0x30D0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ccc4) {
            ctx->pc = 0x75CD20u;
            goto label_75cd20;
        }
    }
    ctx->pc = 0x75CCCCu;
    // 0x75cccc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x75ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_75ccd0:
    // 0x75ccd0: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x75ccd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75ccd4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x75CCD4u;
    {
        const bool branch_taken_0x75ccd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CCD4u;
        // 0x75ccd8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ccd4) {
            ctx->pc = 0x75CCF0u;
            goto label_75ccf0;
        }
    }
    ctx->pc = 0x75CCDCu;
    // 0x75ccdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ccdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cce0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x75cce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cce4: 0xc1d71da  jal         func_75C768
    ctx->pc = 0x75CCE4u;
    SET_GPR_U32(ctx, 31, 0x75CCECu);
    ctx->pc = 0x75CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CCE4u;
    // 0x75cce8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C768u, 0x75CCE4u, 0x75CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CCECu;
label_75ccec:
    // 0x75ccec: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x75ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_75ccf0:
    // 0x75ccf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75ccf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ccf4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x75ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x75ccf8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x75ccf8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x75ccfc: 0xc1d71a8  jal         func_75C6A0
    ctx->pc = 0x75CCFCu;
    SET_GPR_U32(ctx, 31, 0x75CD04u);
    ctx->pc = 0x75CD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CCFCu;
    // 0x75cd00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C6A0u, 0x75CCFCu, 0x75CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CD04u;
label_75cd04:
    // 0x75cd04: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x75cd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x75cd08: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x75cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x75cd0c: 0x94426a8e  lhu         $v0, 0x6A8E($v0)
    ctx->pc = 0x75cd0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x906A8Eu));
    // 0x75cd10: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x75cd10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x75cd14: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x75cd14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75cd18: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x75CD18u;
    {
        const bool branch_taken_0x75cd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x75cd18) {
            ctx->pc = 0x75CD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75CD18u;
            // 0x75cd1c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75CCD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75ccd0;
        }
    }
    ctx->pc = 0x75CD20u;
label_75cd20:
    // 0x75cd20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75cd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cd24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x75cd24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cd28: 0xc1d71da  jal         func_75C768
    ctx->pc = 0x75CD28u;
    SET_GPR_U32(ctx, 31, 0x75CD30u);
    ctx->pc = 0x75CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CD28u;
    // 0x75cd2c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C768u, 0x75CD28u, 0x75CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CD30u;
label_75cd30:
    // 0x75cd30: 0xc1e046c  jal         func_7811B0
    ctx->pc = 0x75CD30u;
    SET_GPR_U32(ctx, 31, 0x75CD38u);
    ctx->pc = 0x75CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CD30u;
    // 0x75cd34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7811B0u, 0x75CD30u, 0x75CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CD38u;
label_75cd38:
    // 0x75cd38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75cd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cd3c: 0xc1e041c  jal         func_781070
    ctx->pc = 0x75CD3Cu;
    SET_GPR_U32(ctx, 31, 0x75CD44u);
    ctx->pc = 0x75CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CD3Cu;
    // 0x75cd40: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781070u, 0x75CD3Cu, 0x75CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CD44u;
label_75cd44:
    // 0x75cd44: 0xc1e05d2  jal         func_781748
    ctx->pc = 0x75CD44u;
    SET_GPR_U32(ctx, 31, 0x75CD4Cu);
    ctx->pc = 0x75CD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CD44u;
    // 0x75cd48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781748u, 0x75CD44u, 0x75CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CD4Cu;
label_75cd4c:
    // 0x75cd4c: 0x7bb00420  lq          $s0, 0x420($sp)
    ctx->pc = 0x75cd4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x75cd50: 0x7bb10410  lq          $s1, 0x410($sp)
    ctx->pc = 0x75cd50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x75cd54: 0x7bb20400  lq          $s2, 0x400($sp)
    ctx->pc = 0x75cd54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x75cd58: 0x7bb303f0  lq          $s3, 0x3F0($sp)
    ctx->pc = 0x75cd58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
    // 0x75cd5c: 0x7bb403e0  lq          $s4, 0x3E0($sp)
    ctx->pc = 0x75cd5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x75cd60: 0x7bb503d0  lq          $s5, 0x3D0($sp)
    ctx->pc = 0x75cd60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x75cd64: 0xdfbf03c0  ld          $ra, 0x3C0($sp)
    ctx->pc = 0x75cd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x75cd68: 0xc7b40430  lwc1        $f20, 0x430($sp)
    ctx->pc = 0x75cd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1072)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75cd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x75CD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CD6Cu;
        // 0x75cd70: 0x27bd0440  addiu       $sp, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75CD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75CD74u;
    // 0x75cd74: 0x0  nop
    ctx->pc = 0x75cd74u;
    // NOP
}
