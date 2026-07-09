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

// Function: sub_0069AFA8
// Address: 0x69afa8 - 0x69b078
void sub_0069AFA8_0x69afa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069AFA8_0x69afa8");
#endif

    switch (ctx->pc) {
        case 0x69afecu: goto label_69afec;
        case 0x69b008u: goto label_69b008;
        case 0x69b024u: goto label_69b024;
        case 0x69b040u: goto label_69b040;
        case 0x69b05cu: goto label_69b05c;
        default: break;
    }

    ctx->pc = 0x69afa8u;

    // 0x69afa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69afa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69afac: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x69afacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x69afb0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x69afb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x69afb4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x69AFB4u;
    {
        const bool branch_taken_0x69afb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AFB4u;
        // 0x69afb8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69afb4) {
            ctx->pc = 0x69B064u;
            goto label_69b064;
        }
    }
    ctx->pc = 0x69AFBCu;
    // 0x69afbc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69afc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69afc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69afc4: 0x2442f5d0  addiu       $v0, $v0, -0xA30
    ctx->pc = 0x69afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
    // 0x69afc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69afc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69afcc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69afccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69afd0: 0x800008  jr          $a0
    ctx->pc = 0x69AFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69AFD8u: goto label_69afd8;
            case 0x69AFF4u: goto label_69aff4;
            case 0x69B010u: goto label_69b010;
            case 0x69B02Cu: goto label_69b02c;
            case 0x69B048u: goto label_69b048;
            case 0x69B064u: goto label_69b064;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69AFD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69AFD8u;
label_69afd8:
    // 0x69afd8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69afd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69afdc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69afdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69afe0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69afe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69afe4: 0xc1a6d50  jal         func_69B540
    ctx->pc = 0x69AFE4u;
    SET_GPR_U32(ctx, 31, 0x69AFECu);
    ctx->pc = 0x69AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AFE4u;
    // 0x69afe8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B540u, 0x69AFE4u, 0x69AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AFECu;
label_69afec:
    // 0x69afec: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x69AFECu;
    {
        const bool branch_taken_0x69afec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AFECu;
        // 0x69aff0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69afec) {
            ctx->pc = 0x69B06Cu;
            goto label_69b06c;
        }
    }
    ctx->pc = 0x69AFF4u;
label_69aff4:
    // 0x69aff4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69aff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69aff8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69aff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69affc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69affcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b000: 0xc17ae56  jal         func_5EB958
    ctx->pc = 0x69B000u;
    SET_GPR_U32(ctx, 31, 0x69B008u);
    ctx->pc = 0x69B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B000u;
    // 0x69b004: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB958u, 0x69B000u, 0x69B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B008u;
label_69b008:
    // 0x69b008: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x69B008u;
    {
        const bool branch_taken_0x69b008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B008u;
        // 0x69b00c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b008) {
            ctx->pc = 0x69B06Cu;
            goto label_69b06c;
        }
    }
    ctx->pc = 0x69B010u;
label_69b010:
    // 0x69b010: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69b010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b014: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69b014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b018: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69b018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b01c: 0xc1a6dc0  jal         func_69B700
    ctx->pc = 0x69B01Cu;
    SET_GPR_U32(ctx, 31, 0x69B024u);
    ctx->pc = 0x69B020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B01Cu;
    // 0x69b020: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B700u, 0x69B01Cu, 0x69B024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B024u;
label_69b024:
    // 0x69b024: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x69B024u;
    {
        const bool branch_taken_0x69b024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B024u;
        // 0x69b028: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b024) {
            ctx->pc = 0x69B06Cu;
            goto label_69b06c;
        }
    }
    ctx->pc = 0x69B02Cu;
label_69b02c:
    // 0x69b02c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69b02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b030: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69b030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b034: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69b034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b038: 0xc1a6e48  jal         func_69B920
    ctx->pc = 0x69B038u;
    SET_GPR_U32(ctx, 31, 0x69B040u);
    ctx->pc = 0x69B03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B038u;
    // 0x69b03c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B920u, 0x69B038u, 0x69B040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B040u;
label_69b040:
    // 0x69b040: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x69B040u;
    {
        const bool branch_taken_0x69b040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B040u;
        // 0x69b044: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b040) {
            ctx->pc = 0x69B06Cu;
            goto label_69b06c;
        }
    }
    ctx->pc = 0x69B048u;
label_69b048:
    // 0x69b048: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69b048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b04c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69b04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b050: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69b050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b054: 0xc1a6bd2  jal         func_69AF48
    ctx->pc = 0x69B054u;
    SET_GPR_U32(ctx, 31, 0x69B05Cu);
    ctx->pc = 0x69B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B054u;
    // 0x69b058: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69AF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69AF48u, 0x69B054u, 0x69B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B05Cu;
label_69b05c:
    // 0x69b05c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69B05Cu;
    {
        const bool branch_taken_0x69b05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B05Cu;
        // 0x69b060: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b05c) {
            ctx->pc = 0x69B06Cu;
            goto label_69b06c;
        }
    }
    ctx->pc = 0x69B064u;
label_69b064:
    // 0x69b064: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69b064u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69b068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69b06c:
    // 0x69b06c: 0x3e00008  jr          $ra
    ctx->pc = 0x69B06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B06Cu;
        // 0x69b070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B074u;
    // 0x69b074: 0x0  nop
    ctx->pc = 0x69b074u;
    // NOP
}
