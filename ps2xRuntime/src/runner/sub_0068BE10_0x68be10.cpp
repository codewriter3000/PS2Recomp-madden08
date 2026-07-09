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

// Function: sub_0068BE10
// Address: 0x68be10 - 0x68c0e0
void sub_0068BE10_0x68be10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068BE10_0x68be10");
#endif

    switch (ctx->pc) {
        case 0x68be38u: goto label_68be38;
        case 0x68be40u: goto label_68be40;
        case 0x68be48u: goto label_68be48;
        case 0x68be50u: goto label_68be50;
        case 0x68be74u: goto label_68be74;
        case 0x68be8cu: goto label_68be8c;
        case 0x68bea8u: goto label_68bea8;
        case 0x68bec0u: goto label_68bec0;
        case 0x68bed4u: goto label_68bed4;
        case 0x68bee8u: goto label_68bee8;
        case 0x68befcu: goto label_68befc;
        case 0x68bf04u: goto label_68bf04;
        case 0x68bf20u: goto label_68bf20;
        case 0x68bf28u: goto label_68bf28;
        case 0x68bf34u: goto label_68bf34;
        case 0x68bf3cu: goto label_68bf3c;
        case 0x68bf44u: goto label_68bf44;
        case 0x68bf54u: goto label_68bf54;
        case 0x68bf74u: goto label_68bf74;
        case 0x68bf84u: goto label_68bf84;
        case 0x68bf98u: goto label_68bf98;
        case 0x68bfa0u: goto label_68bfa0;
        case 0x68bfa8u: goto label_68bfa8;
        case 0x68bfb4u: goto label_68bfb4;
        case 0x68bfc0u: goto label_68bfc0;
        case 0x68bfc8u: goto label_68bfc8;
        case 0x68bfd8u: goto label_68bfd8;
        case 0x68c000u: goto label_68c000;
        case 0x68c014u: goto label_68c014;
        case 0x68c01cu: goto label_68c01c;
        case 0x68c024u: goto label_68c024;
        case 0x68c02cu: goto label_68c02c;
        case 0x68c034u: goto label_68c034;
        case 0x68c03cu: goto label_68c03c;
        case 0x68c044u: goto label_68c044;
        case 0x68c04cu: goto label_68c04c;
        case 0x68c054u: goto label_68c054;
        case 0x68c05cu: goto label_68c05c;
        case 0x68c064u: goto label_68c064;
        case 0x68c06cu: goto label_68c06c;
        case 0x68c090u: goto label_68c090;
        case 0x68c0a4u: goto label_68c0a4;
        case 0x68c0b0u: goto label_68c0b0;
        case 0x68c0b8u: goto label_68c0b8;
        default: break;
    }

    ctx->pc = 0x68be10u;

    // 0x68be10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x68be10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x68be14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x68be14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x68be18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x68be18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x68be1c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x68be1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x68be20: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x68be20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x68be24: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x68be24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x68be28: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x68be28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x68be2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68be2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68be30: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x68BE30u;
    SET_GPR_U32(ctx, 31, 0x68BE38u);
    ctx->pc = 0x68BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BE30u;
    // 0x68be34: 0x24150011  addiu       $s5, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x68BE30u, 0x68BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BE38u;
label_68be38:
    // 0x68be38: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68BE38u;
    SET_GPR_U32(ctx, 31, 0x68BE40u);
    ctx->pc = 0x68BE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BE38u;
    // 0x68be3c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68BE38u, 0x68BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BE40u;
label_68be40:
    // 0x68be40: 0xc1a3548  jal         func_68D520
    ctx->pc = 0x68BE40u;
    SET_GPR_U32(ctx, 31, 0x68BE48u);
    ctx->pc = 0x68BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BE40u;
    // 0x68be44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D520u, 0x68BE40u, 0x68BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BE48u;
label_68be48:
    // 0x68be48: 0xc1a3534  jal         func_68D4D0
    ctx->pc = 0x68BE48u;
    SET_GPR_U32(ctx, 31, 0x68BE50u);
    ctx->pc = 0x68BE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BE48u;
    // 0x68be4c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4D0u, 0x68BE48u, 0x68BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BE50u;
label_68be50:
    // 0x68be50: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x68be50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x68be54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x68be54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68be58: 0x2610c598  addiu       $s0, $s0, -0x3A68
    ctx->pc = 0x68be58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952344));
    // 0x68be5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68be5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68be60: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x68be60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68be64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68be64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68be68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68be68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68be6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68BE6Cu;
    SET_GPR_U32(ctx, 31, 0x68BE74u);
    ctx->pc = 0x68BE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BE6Cu;
    // 0x68be70: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68BE6Cu, 0x68BE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BE74u;
label_68be74:
    // 0x68be74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68be74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68be78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68be78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68be7c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x68be7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x68be80: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x68be80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x68be84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68BE84u;
    SET_GPR_U32(ctx, 31, 0x68BE8Cu);
    ctx->pc = 0x68BE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BE84u;
    // 0x68be88: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68BE84u, 0x68BE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BE8Cu;
label_68be8c:
    // 0x68be8c: 0x1235000c  beq         $s1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x68BE8Cu;
    {
        const bool branch_taken_0x68be8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x68BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BE8Cu;
        // 0x68be90: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68be8c) {
            ctx->pc = 0x68BEC0u;
            goto label_68bec0;
        }
    }
    ctx->pc = 0x68BE94u;
    // 0x68be94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68be94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68be98: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x68be98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68be9c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x68be9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bea0: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x68BEA0u;
    SET_GPR_U32(ctx, 31, 0x68BEA8u);
    ctx->pc = 0x68BEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BEA0u;
    // 0x68bea4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x68BEA0u, 0x68BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BEA8u;
label_68bea8:
    // 0x68bea8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x68bea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x68beac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68beacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68beb0: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x68beb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x68beb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68beb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68beb8: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x68BEB8u;
    SET_GPR_U32(ctx, 31, 0x68BEC0u);
    ctx->pc = 0x68BEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BEB8u;
    // 0x68bebc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x68BEB8u, 0x68BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BEC0u;
label_68bec0:
    // 0x68bec0: 0x8f86aecc  lw          $a2, -0x5134($gp)
    ctx->pc = 0x68bec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946508)));
    // 0x68bec4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68bec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68bec8: 0x24a5c928  addiu       $a1, $a1, -0x36D8
    ctx->pc = 0x68bec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953256));
    // 0x68becc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68BECCu;
    SET_GPR_U32(ctx, 31, 0x68BED4u);
    ctx->pc = 0x68BED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BECCu;
    // 0x68bed0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68BECCu, 0x68BED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BED4u;
label_68bed4:
    // 0x68bed4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68bed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68bed8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68bed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bedc: 0x24a5c948  addiu       $a1, $a1, -0x36B8
    ctx->pc = 0x68bedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953288));
    // 0x68bee0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68BEE0u;
    SET_GPR_U32(ctx, 31, 0x68BEE8u);
    ctx->pc = 0x68BEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BEE0u;
    // 0x68bee4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68BEE0u, 0x68BEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BEE8u;
label_68bee8:
    // 0x68bee8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68bee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68beec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68beecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bef0: 0x24a5c968  addiu       $a1, $a1, -0x3698
    ctx->pc = 0x68bef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953320));
    // 0x68bef4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68BEF4u;
    SET_GPR_U32(ctx, 31, 0x68BEFCu);
    ctx->pc = 0x68BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BEF4u;
    // 0x68bef8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68BEF4u, 0x68BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BEFCu;
label_68befc:
    // 0x68befc: 0xc1935a4  jal         func_64D690
    ctx->pc = 0x68BEFCu;
    SET_GPR_U32(ctx, 31, 0x68BF04u);
    ctx->pc = 0x68BF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BEFCu;
    // 0x68bf00: 0x24040258  addiu       $a0, $zero, 0x258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D690u, 0x68BEFCu, 0x68BF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF04u;
label_68bf04:
    // 0x68bf04: 0x16350011  bne         $s1, $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x68BF04u;
    {
        const bool branch_taken_0x68bf04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x68BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BF04u;
        // 0x68bf08: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bf04) {
            ctx->pc = 0x68BF4Cu;
            goto label_68bf4c;
        }
    }
    ctx->pc = 0x68BF0Cu;
    // 0x68bf0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x68bf0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68bf10: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x68bf10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68bf14: 0x24a5c988  addiu       $a1, $a1, -0x3678
    ctx->pc = 0x68bf14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953352));
    // 0x68bf18: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x68BF18u;
    SET_GPR_U32(ctx, 31, 0x68BF20u);
    ctx->pc = 0x68BF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BF18u;
    // 0x68bf1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x68BF18u, 0x68BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF20u;
label_68bf20:
    // 0x68bf20: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x68BF20u;
    SET_GPR_U32(ctx, 31, 0x68BF28u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x68BF20u, 0x68BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF28u;
label_68bf28:
    // 0x68bf28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x68bf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bf2c: 0xc103d2a  jal         func_40F4A8
    ctx->pc = 0x68BF2Cu;
    SET_GPR_U32(ctx, 31, 0x68BF34u);
    ctx->pc = 0x68BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BF2Cu;
    // 0x68bf30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F4A8u, 0x68BF2Cu, 0x68BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF34u;
label_68bf34:
    // 0x68bf34: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x68BF34u;
    SET_GPR_U32(ctx, 31, 0x68BF3Cu);
    ctx->pc = 0x68BF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BF34u;
    // 0x68bf38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x68BF34u, 0x68BF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF3Cu;
label_68bf3c:
    // 0x68bf3c: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x68BF3Cu;
    SET_GPR_U32(ctx, 31, 0x68BF44u);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x68BF3Cu, 0x68BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF44u;
label_68bf44:
    // 0x68bf44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68BF44u;
    {
        const bool branch_taken_0x68bf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BF44u;
        // 0x68bf48: 0x8f83aed0  lw          $v1, -0x5130($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bf44) {
            ctx->pc = 0x68BF58u;
            goto label_68bf58;
        }
    }
    ctx->pc = 0x68BF4Cu;
label_68bf4c:
    // 0x68bf4c: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x68BF4Cu;
    SET_GPR_U32(ctx, 31, 0x68BF54u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x68BF4Cu, 0x68BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF54u;
label_68bf54:
    // 0x68bf54: 0x8f83aed0  lw          $v1, -0x5130($gp)
    ctx->pc = 0x68bf54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946512)));
label_68bf58:
    // 0x68bf58: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x68bf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x68bf5c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68BF5Cu;
    {
        const bool branch_taken_0x68bf5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BF5Cu;
        // 0x68bf60: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bf5c) {
            ctx->pc = 0x68BF6Cu;
            goto label_68bf6c;
        }
    }
    ctx->pc = 0x68BF64u;
    // 0x68bf64: 0x54620055  bnel        $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x68BF64u;
    {
        const bool branch_taken_0x68bf64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x68bf64) {
            ctx->pc = 0x68BF68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68BF64u;
            // 0x68bf68: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68C0BCu;
            goto label_68c0bc;
        }
    }
    ctx->pc = 0x68BF6Cu;
label_68bf6c:
    // 0x68bf6c: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x68BF6Cu;
    SET_GPR_U32(ctx, 31, 0x68BF74u);
    ctx->pc = 0x68BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BF6Cu;
    // 0x68bf70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x68BF6Cu, 0x68BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF74u;
label_68bf74:
    // 0x68bf74: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x68bf74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x68bf78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x68bf78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bf7c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x68BF7Cu;
    SET_GPR_U32(ctx, 31, 0x68BF84u);
    ctx->pc = 0x68BF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BF7Cu;
    // 0x68bf80: 0x2610c998  addiu       $s0, $s0, -0x3668 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x68BF7Cu, 0x68BF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF84u;
label_68bf84:
    // 0x68bf84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x68bf84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bf88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x68bf88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bf8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68bf8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bf90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68BF90u;
    SET_GPR_U32(ctx, 31, 0x68BF98u);
    ctx->pc = 0x68BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BF90u;
    // 0x68bf94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68BF90u, 0x68BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BF98u;
label_68bf98:
    // 0x68bf98: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x68BF98u;
    SET_GPR_U32(ctx, 31, 0x68BFA0u);
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x68BF98u, 0x68BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BFA0u;
label_68bfa0:
    // 0x68bfa0: 0xc1a3058  jal         func_68C160
    ctx->pc = 0x68BFA0u;
    SET_GPR_U32(ctx, 31, 0x68BFA8u);
    ctx->pc = 0x68C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C160u, 0x68BFA0u, 0x68BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BFA8u;
label_68bfa8:
    // 0x68bfa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68bfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bfac: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x68BFACu;
    SET_GPR_U32(ctx, 31, 0x68BFB4u);
    ctx->pc = 0x68BFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BFACu;
    // 0x68bfb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x68BFACu, 0x68BFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BFB4u;
label_68bfb4:
    // 0x68bfb4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x68bfb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bfb8: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x68BFB8u;
    SET_GPR_U32(ctx, 31, 0x68BFC0u);
    ctx->pc = 0x68BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BFB8u;
    // 0x68bfbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x68BFB8u, 0x68BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BFC0u;
label_68bfc0:
    // 0x68bfc0: 0xc1a2092  jal         func_688248
    ctx->pc = 0x68BFC0u;
    SET_GPR_U32(ctx, 31, 0x68BFC8u);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x68BFC0u, 0x68BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BFC8u;
label_68bfc8:
    // 0x68bfc8: 0x3c04434d  lui         $a0, 0x434D
    ctx->pc = 0x68bfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
    // 0x68bfcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68bfccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bfd0: 0xc18de00  jal         func_637800
    ctx->pc = 0x68BFD0u;
    SET_GPR_U32(ctx, 31, 0x68BFD8u);
    ctx->pc = 0x68BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BFD0u;
    // 0x68bfd4: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x68BFD0u, 0x68BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BFD8u;
label_68bfd8:
    // 0x68bfd8: 0x8f83aed0  lw          $v1, -0x5130($gp)
    ctx->pc = 0x68bfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946512)));
    // 0x68bfdc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x68bfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x68bfe0: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x68BFE0u;
    {
        const bool branch_taken_0x68bfe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BFE0u;
        // 0x68bfe4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bfe0) {
            ctx->pc = 0x68C0BCu;
            goto label_68c0bc;
        }
    }
    ctx->pc = 0x68BFE8u;
    // 0x68bfe8: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x68bfe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x68bfec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68bfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bff0: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x68bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x68bff4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68bff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bff8: 0xc1056fc  jal         func_415BF0
    ctx->pc = 0x68BFF8u;
    SET_GPR_U32(ctx, 31, 0x68C000u);
    ctx->pc = 0x68BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BFF8u;
    // 0x68bffc: 0xafb10014  sw          $s1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415BF0u, 0x68BFF8u, 0x68C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C000u;
label_68c000:
    // 0x68c000: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x68c000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68c004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c008: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x68c008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c00c: 0xc105802  jal         func_416008
    ctx->pc = 0x68C00Cu;
    SET_GPR_U32(ctx, 31, 0x68C014u);
    ctx->pc = 0x68C010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C00Cu;
    // 0x68c010: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x68C00Cu, 0x68C014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C014u;
label_68c014:
    // 0x68c014: 0xc105884  jal         func_416210
    ctx->pc = 0x68C014u;
    SET_GPR_U32(ctx, 31, 0x68C01Cu);
    ctx->pc = 0x68C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C014u;
    // 0x68c018: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x68C014u, 0x68C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C01Cu;
label_68c01c:
    // 0x68c01c: 0xc105888  jal         func_416220
    ctx->pc = 0x68C01Cu;
    SET_GPR_U32(ctx, 31, 0x68C024u);
    ctx->pc = 0x68C020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C01Cu;
    // 0x68c020: 0x2404004d  addiu       $a0, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x68C01Cu, 0x68C024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C024u;
label_68c024:
    // 0x68c024: 0xc10588c  jal         func_416230
    ctx->pc = 0x68C024u;
    SET_GPR_U32(ctx, 31, 0x68C02Cu);
    ctx->pc = 0x68C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C024u;
    // 0x68c028: 0x2404004d  addiu       $a0, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416230u, 0x68C024u, 0x68C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C02Cu;
label_68c02c:
    // 0x68c02c: 0xc105890  jal         func_416240
    ctx->pc = 0x68C02Cu;
    SET_GPR_U32(ctx, 31, 0x68C034u);
    ctx->pc = 0x68C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C02Cu;
    // 0x68c030: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x68C02Cu, 0x68C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C034u;
label_68c034:
    // 0x68c034: 0xc105894  jal         func_416250
    ctx->pc = 0x68C034u;
    SET_GPR_U32(ctx, 31, 0x68C03Cu);
    ctx->pc = 0x68C038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C034u;
    // 0x68c038: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x68C034u, 0x68C03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C03Cu;
label_68c03c:
    // 0x68c03c: 0xc10589c  jal         func_416270
    ctx->pc = 0x68C03Cu;
    SET_GPR_U32(ctx, 31, 0x68C044u);
    ctx->pc = 0x68C040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C03Cu;
    // 0x68c040: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x68C03Cu, 0x68C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C044u;
label_68c044:
    // 0x68c044: 0xc10589c  jal         func_416270
    ctx->pc = 0x68C044u;
    SET_GPR_U32(ctx, 31, 0x68C04Cu);
    ctx->pc = 0x68C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C044u;
    // 0x68c048: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x68C044u, 0x68C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C04Cu;
label_68c04c:
    // 0x68c04c: 0xc19357c  jal         func_64D5F0
    ctx->pc = 0x68C04Cu;
    SET_GPR_U32(ctx, 31, 0x68C054u);
    ctx->pc = 0x68C050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C04Cu;
    // 0x68c050: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D5F0u, 0x68C04Cu, 0x68C054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C054u;
label_68c054:
    // 0x68c054: 0xc193590  jal         func_64D640
    ctx->pc = 0x68C054u;
    SET_GPR_U32(ctx, 31, 0x68C05Cu);
    ctx->pc = 0x68C058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C054u;
    // 0x68c058: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D640u, 0x68C054u, 0x68C05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C05Cu;
label_68c05c:
    // 0x68c05c: 0xc193572  jal         func_64D5C8
    ctx->pc = 0x68C05Cu;
    SET_GPR_U32(ctx, 31, 0x68C064u);
    ctx->pc = 0x68C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C05Cu;
    // 0x68c060: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D5C8u, 0x68C05Cu, 0x68C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C064u;
label_68c064:
    // 0x68c064: 0xc193586  jal         func_64D618
    ctx->pc = 0x68C064u;
    SET_GPR_U32(ctx, 31, 0x68C06Cu);
    ctx->pc = 0x68C068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C064u;
    // 0x68c068: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D618u, 0x68C064u, 0x68C06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C06Cu;
label_68c06c:
    // 0x68c06c: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x68c06cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x68c070: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x68c070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68c074: 0x2610ba28  addiu       $s0, $s0, -0x45D8
    ctx->pc = 0x68c074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949416));
    // 0x68c078: 0xafb10014  sw          $s1, 0x14($sp)
    ctx->pc = 0x68c078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
    // 0x68c07c: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x68c07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x68c080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c084: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68c084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c088: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C088u;
    SET_GPR_U32(ctx, 31, 0x68C090u);
    ctx->pc = 0x68C08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C088u;
    // 0x68c08c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C088u, 0x68C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C090u;
label_68c090:
    // 0x68c090: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68c090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c098: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x68c098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x68c09c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C09Cu;
    SET_GPR_U32(ctx, 31, 0x68C0A4u);
    ctx->pc = 0x68C0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C09Cu;
    // 0x68c0a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C09Cu, 0x68C0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C0A4u;
label_68c0a4:
    // 0x68c0a4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x68c0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x68c0a8: 0xc1050f4  jal         func_4143D0
    ctx->pc = 0x68C0A8u;
    SET_GPR_U32(ctx, 31, 0x68C0B0u);
    ctx->pc = 0x68C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C0A8u;
    // 0x68c0ac: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143D0u, 0x68C0A8u, 0x68C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C0B0u;
label_68c0b0:
    // 0x68c0b0: 0xc19359a  jal         func_64D668
    ctx->pc = 0x68C0B0u;
    SET_GPR_U32(ctx, 31, 0x68C0B8u);
    ctx->pc = 0x68C0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C0B0u;
    // 0x68c0b4: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x68C0B0u, 0x68C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C0B8u;
label_68c0b8:
    // 0x68c0b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x68c0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_68c0bc:
    // 0x68c0bc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x68c0bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68c0c0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x68c0c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68c0c4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x68c0c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68c0c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x68c0c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68c0cc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x68c0ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68c0d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68c0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68c0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x68C0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C0D4u;
        // 0x68c0d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C0DCu;
    // 0x68c0dc: 0x0  nop
    ctx->pc = 0x68c0dcu;
    // NOP
}
