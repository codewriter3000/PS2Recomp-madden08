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

// Function: FUN_0071ab28
// Address: 0x71ab28 - 0x71abe8
void FUN_0071ab28_0x71ab28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071ab28_0x71ab28");
#endif

    switch (ctx->pc) {
        case 0x71ab3cu: goto label_71ab3c;
        case 0x71ab48u: goto label_71ab48;
        case 0x71ab70u: goto label_71ab70;
        case 0x71ab9cu: goto label_71ab9c;
        case 0x71abacu: goto label_71abac;
        case 0x71abb4u: goto label_71abb4;
        case 0x71abbcu: goto label_71abbc;
        case 0x71abc8u: goto label_71abc8;
        case 0x71abd0u: goto label_71abd0;
        case 0x71abd8u: goto label_71abd8;
        default: break;
    }

    ctx->pc = 0x71ab28u;

    // 0x71ab28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x71ab28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71ab2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71ab2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x71ab30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71ab30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71ab34: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x71AB34u;
    SET_GPR_U32(ctx, 31, 0x71AB3Cu);
    ctx->pc = 0x71AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AB34u;
    // 0x71ab38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71AB34u, 0x71AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AB3Cu;
label_71ab3c:
    // 0x71ab3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71ab3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ab40: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x71AB40u;
    SET_GPR_U32(ctx, 31, 0x71AB48u);
    ctx->pc = 0x71AB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AB40u;
    // 0x71ab44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x71AB40u, 0x71AB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AB48u;
label_71ab48:
    // 0x71ab48: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x71ab48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x71ab4c: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x71ab4cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x71ab50: 0x56000022  bnel        $s0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x71AB50u;
    {
        const bool branch_taken_0x71ab50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ab50) {
            ctx->pc = 0x71AB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71AB50u;
            // 0x71ab54: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71ABDCu;
            goto label_71abdc;
        }
    }
    ctx->pc = 0x71AB58u;
    // 0x71ab58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x71ab5c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x71ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x71ab60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71AB60u;
    {
        const bool branch_taken_0x71ab60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AB60u;
        // 0x71ab64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ab60) {
            ctx->pc = 0x71AB78u;
            goto label_71ab78;
        }
    }
    ctx->pc = 0x71AB68u;
    // 0x71ab68: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x71AB68u;
    SET_GPR_U32(ctx, 31, 0x71AB70u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x71AB68u, 0x71AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AB70u;
label_71ab70:
    // 0x71ab70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x71AB70u;
    {
        const bool branch_taken_0x71ab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AB70u;
        // 0x71ab74: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ab70) {
            ctx->pc = 0x71AB7Cu;
            goto label_71ab7c;
        }
    }
    ctx->pc = 0x71AB78u;
label_71ab78:
    // 0x71ab78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71ab78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_71ab7c:
    // 0x71ab7c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x71AB7Cu;
    {
        const bool branch_taken_0x71ab7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AB7Cu;
        // 0x71ab80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ab7c) {
            ctx->pc = 0x71ABDCu;
            goto label_71abdc;
        }
    }
    ctx->pc = 0x71AB84u;
    // 0x71ab84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x71ab88: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x71ab88u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x71ab8c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x71AB8Cu;
    {
        const bool branch_taken_0x71ab8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AB8Cu;
        // 0x71ab90: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ab8c) {
            ctx->pc = 0x71ABE0u;
            goto label_71abe0;
        }
    }
    ctx->pc = 0x71AB94u;
    // 0x71ab94: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71AB94u;
    SET_GPR_U32(ctx, 31, 0x71AB9Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71AB94u, 0x71AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AB9Cu;
label_71ab9c:
    // 0x71ab9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x71ab9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71aba0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x71aba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71aba4: 0xc1ca930  jal         func_72A4C0
    ctx->pc = 0x71ABA4u;
    SET_GPR_U32(ctx, 31, 0x71ABACu);
    ctx->pc = 0x71ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ABA4u;
    // 0x71aba8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x71ABA4u, 0x71ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ABACu;
label_71abac:
    // 0x71abac: 0xc1caace  jal         func_72AB38
    ctx->pc = 0x71ABACu;
    SET_GPR_U32(ctx, 31, 0x71ABB4u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x71ABACu, 0x71ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ABB4u;
label_71abb4:
    // 0x71abb4: 0xc1cabe0  jal         func_72AF80
    ctx->pc = 0x71ABB4u;
    SET_GPR_U32(ctx, 31, 0x71ABBCu);
    ctx->pc = 0x71ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ABB4u;
    // 0x71abb8: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x71ABB4u, 0x71ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ABBCu;
label_71abbc:
    // 0x71abbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71abbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71abc0: 0xc1c6768  jal         func_719DA0
    ctx->pc = 0x71ABC0u;
    SET_GPR_U32(ctx, 31, 0x71ABC8u);
    ctx->pc = 0x71ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ABC0u;
    // 0x71abc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719DA0u, 0x71ABC0u, 0x71ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ABC8u;
label_71abc8:
    // 0x71abc8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71ABC8u;
    SET_GPR_U32(ctx, 31, 0x71ABD0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71ABC8u, 0x71ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ABD0u;
label_71abd0:
    // 0x71abd0: 0xc1c8b24  jal         func_722C90
    ctx->pc = 0x71ABD0u;
    SET_GPR_U32(ctx, 31, 0x71ABD8u);
    ctx->pc = 0x71ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ABD0u;
    // 0x71abd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71ABD0u, 0x71ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ABD8u;
label_71abd8:
    // 0x71abd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x71abd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71abdc:
    // 0x71abdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71abdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_71abe0:
    // 0x71abe0: 0x3e00008  jr          $ra
    ctx->pc = 0x71ABE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ABE0u;
        // 0x71abe4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71ABE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71ABE8u;
}
