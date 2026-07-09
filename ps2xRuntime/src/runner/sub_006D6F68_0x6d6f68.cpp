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

// Function: sub_006D6F68
// Address: 0x6d6f68 - 0x6d7070
void sub_006D6F68_0x6d6f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6F68_0x6d6f68");
#endif

    switch (ctx->pc) {
        case 0x6d6facu: goto label_6d6fac;
        case 0x6d6fc8u: goto label_6d6fc8;
        case 0x6d6fe4u: goto label_6d6fe4;
        case 0x6d7000u: goto label_6d7000;
        case 0x6d701cu: goto label_6d701c;
        case 0x6d7038u: goto label_6d7038;
        case 0x6d7054u: goto label_6d7054;
        default: break;
    }

    ctx->pc = 0x6d6f68u;

    // 0x6d6f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d6f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d6f6c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6d6f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6d6f70: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x6d6f70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6d6f74: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6D6F74u;
    {
        const bool branch_taken_0x6d6f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6F74u;
        // 0x6d6f78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6f74) {
            ctx->pc = 0x6D705Cu;
            goto label_6d705c;
        }
    }
    ctx->pc = 0x6D6F7Cu;
    // 0x6d6f7c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d6f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d6f80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6d6f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6d6f84: 0x2442a890  addiu       $v0, $v0, -0x5770
    ctx->pc = 0x6d6f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944912));
    // 0x6d6f88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d6f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d6f8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d6f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d6f90: 0x800008  jr          $a0
    ctx->pc = 0x6D6F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D6F98u: goto label_6d6f98;
            case 0x6D6FB4u: goto label_6d6fb4;
            case 0x6D6FD0u: goto label_6d6fd0;
            case 0x6D6FECu: goto label_6d6fec;
            case 0x6D7008u: goto label_6d7008;
            case 0x6D7024u: goto label_6d7024;
            case 0x6D7040u: goto label_6d7040;
            case 0x6D705Cu: goto label_6d705c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6F90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D6F98u;
label_6d6f98:
    // 0x6d6f98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d6f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6f9c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d6f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6fa0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6d6fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6fa4: 0xc0af9a0  jal         func_2BE680
    ctx->pc = 0x6D6FA4u;
    SET_GPR_U32(ctx, 31, 0x6D6FACu);
    ctx->pc = 0x6D6FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6FA4u;
    // 0x6d6fa8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE680u, 0x6D6FA4u, 0x6D6FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6FACu;
label_6d6fac:
    // 0x6d6fac: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6D6FACu;
    {
        const bool branch_taken_0x6d6fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6FACu;
        // 0x6d6fb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6fac) {
            ctx->pc = 0x6D7064u;
            goto label_6d7064;
        }
    }
    ctx->pc = 0x6D6FB4u;
label_6d6fb4:
    // 0x6d6fb4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d6fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6fb8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d6fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6fbc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6d6fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6fc0: 0xc0af788  jal         func_2BDE20
    ctx->pc = 0x6D6FC0u;
    SET_GPR_U32(ctx, 31, 0x6D6FC8u);
    ctx->pc = 0x6D6FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6FC0u;
    // 0x6d6fc4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BDE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDE20u, 0x6D6FC0u, 0x6D6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6FC8u;
label_6d6fc8:
    // 0x6d6fc8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6D6FC8u;
    {
        const bool branch_taken_0x6d6fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6FC8u;
        // 0x6d6fcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6fc8) {
            ctx->pc = 0x6D7064u;
            goto label_6d7064;
        }
    }
    ctx->pc = 0x6D6FD0u;
label_6d6fd0:
    // 0x6d6fd0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d6fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6fd4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d6fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6fd8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6d6fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6fdc: 0xc0b003c  jal         func_2C00F0
    ctx->pc = 0x6D6FDCu;
    SET_GPR_U32(ctx, 31, 0x6D6FE4u);
    ctx->pc = 0x6D6FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6FDCu;
    // 0x6d6fe0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C00F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C00F0u, 0x6D6FDCu, 0x6D6FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6FE4u;
label_6d6fe4:
    // 0x6d6fe4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6D6FE4u;
    {
        const bool branch_taken_0x6d6fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6FE4u;
        // 0x6d6fe8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6fe4) {
            ctx->pc = 0x6D7064u;
            goto label_6d7064;
        }
    }
    ctx->pc = 0x6D6FECu;
label_6d6fec:
    // 0x6d6fec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d6fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6ff0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d6ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6ff4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6d6ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6ff8: 0xc0b008a  jal         func_2C0228
    ctx->pc = 0x6D6FF8u;
    SET_GPR_U32(ctx, 31, 0x6D7000u);
    ctx->pc = 0x6D6FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6FF8u;
    // 0x6d6ffc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0228u, 0x6D6FF8u, 0x6D7000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7000u;
label_6d7000:
    // 0x6d7000: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6D7000u;
    {
        const bool branch_taken_0x6d7000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7000u;
        // 0x6d7004: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7000) {
            ctx->pc = 0x6D7064u;
            goto label_6d7064;
        }
    }
    ctx->pc = 0x6D7008u;
label_6d7008:
    // 0x6d7008: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d7008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d700c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d700cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7010: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6d7010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7014: 0xc0b00d8  jal         func_2C0360
    ctx->pc = 0x6D7014u;
    SET_GPR_U32(ctx, 31, 0x6D701Cu);
    ctx->pc = 0x6D7018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7014u;
    // 0x6d7018: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0360u, 0x6D7014u, 0x6D701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D701Cu;
label_6d701c:
    // 0x6d701c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6D701Cu;
    {
        const bool branch_taken_0x6d701c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D701Cu;
        // 0x6d7020: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d701c) {
            ctx->pc = 0x6D7064u;
            goto label_6d7064;
        }
    }
    ctx->pc = 0x6D7024u;
label_6d7024:
    // 0x6d7024: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d7024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7028: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d7028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d702c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6d702cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7030: 0xc0af636  jal         func_2BD8D8
    ctx->pc = 0x6D7030u;
    SET_GPR_U32(ctx, 31, 0x6D7038u);
    ctx->pc = 0x6D7034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7030u;
    // 0x6d7034: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BD8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD8D8u, 0x6D7030u, 0x6D7038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7038u;
label_6d7038:
    // 0x6d7038: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6D7038u;
    {
        const bool branch_taken_0x6d7038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7038u;
        // 0x6d703c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7038) {
            ctx->pc = 0x6D7064u;
            goto label_6d7064;
        }
    }
    ctx->pc = 0x6D7040u;
label_6d7040:
    // 0x6d7040: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d7040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7044: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d7044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7048: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6d7048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d704c: 0xc0af6b4  jal         func_2BDAD0
    ctx->pc = 0x6D704Cu;
    SET_GPR_U32(ctx, 31, 0x6D7054u);
    ctx->pc = 0x6D7050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D704Cu;
    // 0x6d7050: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BDAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDAD0u, 0x6D704Cu, 0x6D7054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7054u;
label_6d7054:
    // 0x6d7054: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D7054u;
    {
        const bool branch_taken_0x6d7054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7054u;
        // 0x6d7058: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7054) {
            ctx->pc = 0x6D7064u;
            goto label_6d7064;
        }
    }
    ctx->pc = 0x6D705Cu;
label_6d705c:
    // 0x6d705c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6d705cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d7060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6d7064:
    // 0x6d7064: 0x3e00008  jr          $ra
    ctx->pc = 0x6D7064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D7068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7064u;
        // 0x6d7068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D7064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D706Cu;
    // 0x6d706c: 0x0  nop
    ctx->pc = 0x6d706cu;
    // NOP
}
