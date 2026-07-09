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

// Function: sub_0069DF00
// Address: 0x69df00 - 0x69e1b0
void sub_0069DF00_0x69df00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069DF00_0x69df00");
#endif

    switch (ctx->pc) {
        case 0x69df44u: goto label_69df44;
        case 0x69df60u: goto label_69df60;
        case 0x69df7cu: goto label_69df7c;
        case 0x69df98u: goto label_69df98;
        case 0x69dfb4u: goto label_69dfb4;
        case 0x69dfd0u: goto label_69dfd0;
        case 0x69dfecu: goto label_69dfec;
        case 0x69e008u: goto label_69e008;
        case 0x69e07cu: goto label_69e07c;
        case 0x69e098u: goto label_69e098;
        case 0x69e0acu: goto label_69e0ac;
        case 0x69e0ccu: goto label_69e0cc;
        case 0x69e0e0u: goto label_69e0e0;
        case 0x69e0f0u: goto label_69e0f0;
        case 0x69e0fcu: goto label_69e0fc;
        case 0x69e110u: goto label_69e110;
        case 0x69e120u: goto label_69e120;
        case 0x69e134u: goto label_69e134;
        case 0x69e13cu: goto label_69e13c;
        case 0x69e144u: goto label_69e144;
        case 0x69e180u: goto label_69e180;
        default: break;
    }

    ctx->pc = 0x69df00u;

    // 0x69df00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69df00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69df04: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x69df04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x69df08: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x69df08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x69df0c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x69DF0Cu;
    {
        const bool branch_taken_0x69df0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DF0Cu;
        // 0x69df10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69df0c) {
            ctx->pc = 0x69E010u;
            goto label_69e010;
        }
    }
    ctx->pc = 0x69DF14u;
    // 0x69df14: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69df14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69df18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69df18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69df1c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x69df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x69df20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69df20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69df24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69df24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69df28: 0x800008  jr          $a0
    ctx->pc = 0x69DF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69DF30u: goto label_69df30;
            case 0x69DF4Cu: goto label_69df4c;
            case 0x69DF68u: goto label_69df68;
            case 0x69DF84u: goto label_69df84;
            case 0x69DFA0u: goto label_69dfa0;
            case 0x69DFBCu: goto label_69dfbc;
            case 0x69DFD8u: goto label_69dfd8;
            case 0x69DFF4u: goto label_69dff4;
            case 0x69E010u: goto label_69e010;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69DF28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69DF30u;
label_69df30:
    // 0x69df30: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69df30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df34: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69df34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df38: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69df38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df3c: 0xc08ea18  jal         func_23A860
    ctx->pc = 0x69DF3Cu;
    SET_GPR_U32(ctx, 31, 0x69DF44u);
    ctx->pc = 0x69DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DF3Cu;
    // 0x69df40: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A860u, 0x69DF3Cu, 0x69DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DF44u;
label_69df44:
    // 0x69df44: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x69DF44u;
    {
        const bool branch_taken_0x69df44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DF44u;
        // 0x69df48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69df44) {
            ctx->pc = 0x69E018u;
            goto label_69e018;
        }
    }
    ctx->pc = 0x69DF4Cu;
label_69df4c:
    // 0x69df4c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69df4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df50: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69df50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df54: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69df54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df58: 0xc08eb28  jal         func_23ACA0
    ctx->pc = 0x69DF58u;
    SET_GPR_U32(ctx, 31, 0x69DF60u);
    ctx->pc = 0x69DF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DF58u;
    // 0x69df5c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ACA0u, 0x69DF58u, 0x69DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DF60u;
label_69df60:
    // 0x69df60: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x69DF60u;
    {
        const bool branch_taken_0x69df60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DF60u;
        // 0x69df64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69df60) {
            ctx->pc = 0x69E018u;
            goto label_69e018;
        }
    }
    ctx->pc = 0x69DF68u;
label_69df68:
    // 0x69df68: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69df68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69df6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df70: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69df70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df74: 0xc08e1a4  jal         func_238690
    ctx->pc = 0x69DF74u;
    SET_GPR_U32(ctx, 31, 0x69DF7Cu);
    ctx->pc = 0x69DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DF74u;
    // 0x69df78: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238690u, 0x69DF74u, 0x69DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DF7Cu;
label_69df7c:
    // 0x69df7c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x69DF7Cu;
    {
        const bool branch_taken_0x69df7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DF7Cu;
        // 0x69df80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69df7c) {
            ctx->pc = 0x69E018u;
            goto label_69e018;
        }
    }
    ctx->pc = 0x69DF84u;
label_69df84:
    // 0x69df84: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69df84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df88: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69df88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df8c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69df8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69df90: 0xc08e7e0  jal         func_239F80
    ctx->pc = 0x69DF90u;
    SET_GPR_U32(ctx, 31, 0x69DF98u);
    ctx->pc = 0x69DF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DF90u;
    // 0x69df94: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239F80u, 0x69DF90u, 0x69DF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DF98u;
label_69df98:
    // 0x69df98: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x69DF98u;
    {
        const bool branch_taken_0x69df98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DF98u;
        // 0x69df9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69df98) {
            ctx->pc = 0x69E018u;
            goto label_69e018;
        }
    }
    ctx->pc = 0x69DFA0u;
label_69dfa0:
    // 0x69dfa0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69dfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dfa4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69dfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dfa8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69dfa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dfac: 0xc1a7750  jal         func_69DD40
    ctx->pc = 0x69DFACu;
    SET_GPR_U32(ctx, 31, 0x69DFB4u);
    ctx->pc = 0x69DFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DFACu;
    // 0x69dfb0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DD40u, 0x69DFACu, 0x69DFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DFB4u;
label_69dfb4:
    // 0x69dfb4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x69DFB4u;
    {
        const bool branch_taken_0x69dfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DFB4u;
        // 0x69dfb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dfb4) {
            ctx->pc = 0x69E018u;
            goto label_69e018;
        }
    }
    ctx->pc = 0x69DFBCu;
label_69dfbc:
    // 0x69dfbc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69dfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dfc0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69dfc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dfc4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69dfc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dfc8: 0xc08e60c  jal         func_239830
    ctx->pc = 0x69DFC8u;
    SET_GPR_U32(ctx, 31, 0x69DFD0u);
    ctx->pc = 0x69DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DFC8u;
    // 0x69dfcc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239830u, 0x69DFC8u, 0x69DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DFD0u;
label_69dfd0:
    // 0x69dfd0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x69DFD0u;
    {
        const bool branch_taken_0x69dfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DFD0u;
        // 0x69dfd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dfd0) {
            ctx->pc = 0x69E018u;
            goto label_69e018;
        }
    }
    ctx->pc = 0x69DFD8u;
label_69dfd8:
    // 0x69dfd8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69dfd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dfdc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69dfdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dfe0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69dfe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dfe4: 0xc1b56a4  jal         func_6D5A90
    ctx->pc = 0x69DFE4u;
    SET_GPR_U32(ctx, 31, 0x69DFECu);
    ctx->pc = 0x69DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DFE4u;
    // 0x69dfe8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5A90u, 0x69DFE4u, 0x69DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DFECu;
label_69dfec:
    // 0x69dfec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x69DFECu;
    {
        const bool branch_taken_0x69dfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DFECu;
        // 0x69dff0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dfec) {
            ctx->pc = 0x69E018u;
            goto label_69e018;
        }
    }
    ctx->pc = 0x69DFF4u;
label_69dff4:
    // 0x69dff4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69dff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dff8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69dff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dffc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69dffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e000: 0xc1a777e  jal         func_69DDF8
    ctx->pc = 0x69E000u;
    SET_GPR_U32(ctx, 31, 0x69E008u);
    ctx->pc = 0x69E004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E000u;
    // 0x69e004: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DDF8u, 0x69E000u, 0x69E008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E008u;
label_69e008:
    // 0x69e008: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69E008u;
    {
        const bool branch_taken_0x69e008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E008u;
        // 0x69e00c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e008) {
            ctx->pc = 0x69E018u;
            goto label_69e018;
        }
    }
    ctx->pc = 0x69E010u;
label_69e010:
    // 0x69e010: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69e010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69e018:
    // 0x69e018: 0x3e00008  jr          $ra
    ctx->pc = 0x69E018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E018u;
        // 0x69e01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E020u;
    // 0x69e020: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x69e020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x69e024: 0x3e00008  jr          $ra
    ctx->pc = 0x69E024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E024u;
        // 0x69e028: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E02Cu;
    // 0x69e02c: 0x0  nop
    ctx->pc = 0x69e02cu;
    // NOP
    // 0x69e030: 0x3e00008  jr          $ra
    ctx->pc = 0x69E030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E030u;
        // 0x69e034: 0xaf8051f0  sw          $zero, 0x51F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20976), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E038u;
    // 0x69e038: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x69e038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x69e03c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x69e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x69e040: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x69e040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x69e044: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x69e044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e048: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x69e048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x69e04c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x69e04cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e050: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x69e050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x69e054: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69e054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e058: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x69e058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x69e05c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x69e05cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e060: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x69e060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x69e064: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x69e064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e068: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x69e068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x69e06c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69e06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69e070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69e074: 0xc1c23f8  jal         func_708FE0
    ctx->pc = 0x69E074u;
    SET_GPR_U32(ctx, 31, 0x69E07Cu);
    ctx->pc = 0x69E078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E074u;
    // 0x69e078: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708FE0u, 0x69E074u, 0x69E07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E07Cu;
label_69e07c:
    // 0x69e07c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69e07cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69e080: 0x8ca52960  lw          $a1, 0x2960($a1)
    ctx->pc = 0x69e080u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912960u));
    // 0x69e084: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69e084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e088: 0xb2102a  slt         $v0, $a1, $s2
    ctx->pc = 0x69e088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x69e08c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x69E08Cu;
    {
        const bool branch_taken_0x69e08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E08Cu;
        // 0x69e090: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e08c) {
            ctx->pc = 0x69E168u;
            goto label_69e168;
        }
    }
    ctx->pc = 0x69E094u;
    // 0x69e094: 0x0  nop
    ctx->pc = 0x69e094u;
    // NOP
label_69e098:
    // 0x69e098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69e098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e09c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x69e09cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e0a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x69e0a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e0a4: 0xc1c2448  jal         func_709120
    ctx->pc = 0x69E0A4u;
    SET_GPR_U32(ctx, 31, 0x69E0ACu);
    ctx->pc = 0x69E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0A4u;
    // 0x69e0a8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709120u, 0x69E0A4u, 0x69E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0ACu;
label_69e0ac:
    // 0x69e0ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x69e0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x69e0b0: 0x8f82b31c  lw          $v0, -0x4CE4($gp)
    ctx->pc = 0x69e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947612)));
    // 0x69e0b4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69E0B4u;
    {
        const bool branch_taken_0x69e0b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x69e0b4) {
            ctx->pc = 0x69E0C4u;
            goto label_69e0c4;
        }
    }
    ctx->pc = 0x69E0BCu;
    // 0x69e0bc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x69E0BCu;
    {
        const bool branch_taken_0x69e0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E0BCu;
        // 0x69e0c0: 0xaf94b31c  sw          $s4, -0x4CE4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947612), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e0bc) {
            ctx->pc = 0x69E14Cu;
            goto label_69e14c;
        }
    }
    ctx->pc = 0x69E0C4u;
label_69e0c4:
    // 0x69e0c4: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x69E0C4u;
    SET_GPR_U32(ctx, 31, 0x69E0CCu);
    ctx->pc = 0x69E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0C4u;
    // 0x69e0c8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x69E0C4u, 0x69E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0CCu;
label_69e0cc:
    // 0x69e0cc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x69E0CCu;
    {
        const bool branch_taken_0x69e0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E0CCu;
        // 0x69e0d0: 0x8f8251f0  lw          $v0, 0x51F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e0cc) {
            ctx->pc = 0x69E154u;
            goto label_69e154;
        }
    }
    ctx->pc = 0x69E0D4u;
    // 0x69e0d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x69e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x69e0d8: 0xc1c2366  jal         func_708D98
    ctx->pc = 0x69E0D8u;
    SET_GPR_U32(ctx, 31, 0x69E0E0u);
    ctx->pc = 0x69E0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0D8u;
    // 0x69e0dc: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708D98u, 0x69E0D8u, 0x69E0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0E0u;
label_69e0e0:
    // 0x69e0e0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x69e0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x69e0e4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x69e0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69e0e8: 0xc1c2372  jal         func_708DC8
    ctx->pc = 0x69E0E8u;
    SET_GPR_U32(ctx, 31, 0x69E0F0u);
    ctx->pc = 0x69E0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0E8u;
    // 0x69e0ec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DC8u, 0x69E0E8u, 0x69E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0F0u;
label_69e0f0:
    // 0x69e0f0: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x69e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x69e0f4: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x69E0F4u;
    SET_GPR_U32(ctx, 31, 0x69E0FCu);
    ctx->pc = 0x69E0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0F4u;
    // 0x69e0f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x69E0F4u, 0x69E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0FCu;
label_69e0fc:
    // 0x69e0fc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x69e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69e100: 0x54540019  bnel        $v0, $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x69E100u;
    {
        const bool branch_taken_0x69e100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x69e100) {
            ctx->pc = 0x69E104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E100u;
            // 0x69e104: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E168u;
            goto label_69e168;
        }
    }
    ctx->pc = 0x69E108u;
    // 0x69e108: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69E108u;
    SET_GPR_U32(ctx, 31, 0x69E110u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69E108u, 0x69E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E110u;
label_69e110:
    // 0x69e110: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x69E110u;
    {
        const bool branch_taken_0x69e110 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x69e110) {
            ctx->pc = 0x69E13Cu;
            goto label_69e13c;
        }
    }
    ctx->pc = 0x69E118u;
    // 0x69e118: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69E118u;
    SET_GPR_U32(ctx, 31, 0x69E120u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69E118u, 0x69E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E120u;
label_69e120:
    // 0x69e120: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x69e120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x69e124: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E124u;
    {
        const bool branch_taken_0x69e124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69e124) {
            ctx->pc = 0x69E13Cu;
            goto label_69e13c;
        }
    }
    ctx->pc = 0x69E12Cu;
    // 0x69e12c: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69E12Cu;
    SET_GPR_U32(ctx, 31, 0x69E134u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69E12Cu, 0x69E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E134u;
label_69e134:
    // 0x69e134: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x69E134u;
    SET_GPR_U32(ctx, 31, 0x69E13Cu);
    ctx->pc = 0x69E138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E134u;
    // 0x69e138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69E134u, 0x69E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E13Cu;
label_69e13c:
    // 0x69e13c: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69E13Cu;
    SET_GPR_U32(ctx, 31, 0x69E144u);
    ctx->pc = 0x69E140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E13Cu;
    // 0x69e140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69E13Cu, 0x69E144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E144u;
label_69e144:
    // 0x69e144: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69E144u;
    {
        const bool branch_taken_0x69e144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E144u;
        // 0x69e148: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e144) {
            ctx->pc = 0x69E168u;
            goto label_69e168;
        }
    }
    ctx->pc = 0x69E14Cu;
label_69e14c:
    // 0x69e14c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69e150: 0x8c422960  lw          $v0, 0x2960($v0)
    ctx->pc = 0x69e150u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912960u));
label_69e154:
    // 0x69e154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x69e158: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69e158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e15c: 0xb2182a  slt         $v1, $a1, $s2
    ctx->pc = 0x69e15cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x69e160: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x69E160u;
    {
        const bool branch_taken_0x69e160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x69E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E160u;
        // 0x69e164: 0xaf8251f0  sw          $v0, 0x51F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20976), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e160) {
            ctx->pc = 0x69E098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69e098;
        }
    }
    ctx->pc = 0x69E168u;
label_69e168:
    // 0x69e168: 0x56a00006  bnel        $s5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x69E168u;
    {
        const bool branch_taken_0x69e168 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x69e168) {
            ctx->pc = 0x69E16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E168u;
            // 0x69e16c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E184u;
            goto label_69e184;
        }
    }
    ctx->pc = 0x69E170u;
    // 0x69e170: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x69e170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69e174: 0xa380b318  sb          $zero, -0x4CE8($gp)
    ctx->pc = 0x69e174u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947608), (uint8_t)GPR_U32(ctx, 0));
    // 0x69e178: 0xc1c25fc  jal         func_7097F0
    ctx->pc = 0x69E178u;
    SET_GPR_U32(ctx, 31, 0x69E180u);
    ctx->pc = 0x69E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E178u;
    // 0x69e17c: 0xaf82b31c  sw          $v0, -0x4CE4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947612), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F0u, 0x69E178u, 0x69E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E180u;
label_69e180:
    // 0x69e180: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69e180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69e184:
    // 0x69e184: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x69e184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69e188: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x69e188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69e18c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x69e18cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69e190: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x69e190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69e194: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x69e194u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69e198: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x69e198u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69e19c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x69e19cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e1a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x69E1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E1A4u;
        // 0x69e1a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E1ACu;
    // 0x69e1ac: 0x0  nop
    ctx->pc = 0x69e1acu;
    // NOP
}
