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

// Function: sub_0022BC68
// Address: 0x22bc68 - 0x22bd38
void sub_0022BC68_0x22bc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022BC68_0x22bc68");
#endif

    switch (ctx->pc) {
        case 0x22bcacu: goto label_22bcac;
        case 0x22bcc8u: goto label_22bcc8;
        case 0x22bce4u: goto label_22bce4;
        case 0x22bd00u: goto label_22bd00;
        case 0x22bd1cu: goto label_22bd1c;
        default: break;
    }

    ctx->pc = 0x22bc68u;

    // 0x22bc68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22bc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22bc6c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x22bc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22bc70: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x22bc70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x22bc74: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x22BC74u;
    {
        const bool branch_taken_0x22bc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC74u;
        // 0x22bc78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bc74) {
            ctx->pc = 0x22BD24u;
            goto label_22bd24;
        }
    }
    ctx->pc = 0x22BC7Cu;
    // 0x22bc7c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22bc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22bc80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22bc80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22bc84: 0x24427100  addiu       $v0, $v0, 0x7100
    ctx->pc = 0x22bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28928));
    // 0x22bc88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22bc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22bc8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22bc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22bc90: 0x800008  jr          $a0
    ctx->pc = 0x22BC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22BC98u: goto label_22bc98;
            case 0x22BCB4u: goto label_22bcb4;
            case 0x22BCD0u: goto label_22bcd0;
            case 0x22BCECu: goto label_22bcec;
            case 0x22BD08u: goto label_22bd08;
            case 0x22BD24u: goto label_22bd24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BC90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22BC98u;
label_22bc98:
    // 0x22bc98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22bc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bc9c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22bc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bca0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22bca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bca4: 0xc08ac74  jal         func_22B1D0
    ctx->pc = 0x22BCA4u;
    SET_GPR_U32(ctx, 31, 0x22BCACu);
    ctx->pc = 0x22BCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BCA4u;
    // 0x22bca8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B1D0u, 0x22BCA4u, 0x22BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BCACu;
label_22bcac:
    // 0x22bcac: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x22BCACu;
    {
        const bool branch_taken_0x22bcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BCACu;
        // 0x22bcb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bcac) {
            ctx->pc = 0x22BD2Cu;
            goto label_22bd2c;
        }
    }
    ctx->pc = 0x22BCB4u;
label_22bcb4:
    // 0x22bcb4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22bcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bcb8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22bcb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bcbc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22bcbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bcc0: 0xc08ae66  jal         func_22B998
    ctx->pc = 0x22BCC0u;
    SET_GPR_U32(ctx, 31, 0x22BCC8u);
    ctx->pc = 0x22BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BCC0u;
    // 0x22bcc4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B998u, 0x22BCC0u, 0x22BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BCC8u;
label_22bcc8:
    // 0x22bcc8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x22BCC8u;
    {
        const bool branch_taken_0x22bcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BCC8u;
        // 0x22bccc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bcc8) {
            ctx->pc = 0x22BD2Cu;
            goto label_22bd2c;
        }
    }
    ctx->pc = 0x22BCD0u;
label_22bcd0:
    // 0x22bcd0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22bcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bcd4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22bcd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bcd8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22bcd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bcdc: 0xc08aeb8  jal         func_22BAE0
    ctx->pc = 0x22BCDCu;
    SET_GPR_U32(ctx, 31, 0x22BCE4u);
    ctx->pc = 0x22BCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BCDCu;
    // 0x22bce0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BAE0u, 0x22BCDCu, 0x22BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BCE4u;
label_22bce4:
    // 0x22bce4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x22BCE4u;
    {
        const bool branch_taken_0x22bce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BCE4u;
        // 0x22bce8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bce4) {
            ctx->pc = 0x22BD2Cu;
            goto label_22bd2c;
        }
    }
    ctx->pc = 0x22BCECu;
label_22bcec:
    // 0x22bcec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22bcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bcf0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22bcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bcf4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22bcf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bcf8: 0xc08a902  jal         func_22A408
    ctx->pc = 0x22BCF8u;
    SET_GPR_U32(ctx, 31, 0x22BD00u);
    ctx->pc = 0x22BCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BCF8u;
    // 0x22bcfc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A408u, 0x22BCF8u, 0x22BD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BD00u;
label_22bd00:
    // 0x22bd00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22BD00u;
    {
        const bool branch_taken_0x22bd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD00u;
        // 0x22bd04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bd00) {
            ctx->pc = 0x22BD2Cu;
            goto label_22bd2c;
        }
    }
    ctx->pc = 0x22BD08u;
label_22bd08:
    // 0x22bd08: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22bd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd0c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22bd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd10: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22bd10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd14: 0xc08a6e6  jal         func_229B98
    ctx->pc = 0x22BD14u;
    SET_GPR_U32(ctx, 31, 0x22BD1Cu);
    ctx->pc = 0x22BD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BD14u;
    // 0x22bd18: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229B98u, 0x22BD14u, 0x22BD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BD1Cu;
label_22bd1c:
    // 0x22bd1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22BD1Cu;
    {
        const bool branch_taken_0x22bd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD1Cu;
        // 0x22bd20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bd1c) {
            ctx->pc = 0x22BD2Cu;
            goto label_22bd2c;
        }
    }
    ctx->pc = 0x22BD24u;
label_22bd24:
    // 0x22bd24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22bd24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22bd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22bd2c:
    // 0x22bd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x22BD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD2Cu;
        // 0x22bd30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BD34u;
    // 0x22bd34: 0x0  nop
    ctx->pc = 0x22bd34u;
    // NOP
}
