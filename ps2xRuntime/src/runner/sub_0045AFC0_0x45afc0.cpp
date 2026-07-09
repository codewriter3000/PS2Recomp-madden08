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

// Function: sub_0045AFC0
// Address: 0x45afc0 - 0x45b020
void sub_0045AFC0_0x45afc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045AFC0_0x45afc0");
#endif

    switch (ctx->pc) {
        case 0x45afc0u: goto label_45afc0;
        case 0x45afc4u: goto label_45afc4;
        case 0x45afc8u: goto label_45afc8;
        case 0x45afccu: goto label_45afcc;
        case 0x45afd0u: goto label_45afd0;
        case 0x45afd4u: goto label_45afd4;
        case 0x45afd8u: goto label_45afd8;
        case 0x45afdcu: goto label_45afdc;
        case 0x45afe0u: goto label_45afe0;
        case 0x45afe4u: goto label_45afe4;
        case 0x45afe8u: goto label_45afe8;
        case 0x45afecu: goto label_45afec;
        case 0x45aff0u: goto label_45aff0;
        case 0x45aff4u: goto label_45aff4;
        case 0x45aff8u: goto label_45aff8;
        case 0x45affcu: goto label_45affc;
        case 0x45b000u: goto label_45b000;
        case 0x45b004u: goto label_45b004;
        case 0x45b008u: goto label_45b008;
        case 0x45b00cu: goto label_45b00c;
        case 0x45b010u: goto label_45b010;
        case 0x45b014u: goto label_45b014;
        case 0x45b018u: goto label_45b018;
        case 0x45b01cu: goto label_45b01c;
        default: break;
    }

    ctx->pc = 0x45afc0u;

label_45afc0:
    // 0x45afc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45afc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45afc4:
    // 0x45afc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45afc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45afc8:
    // 0x45afc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45afc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45afcc:
    // 0x45afcc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45afccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45afd0:
    // 0x45afd0: 0x2491005c  addiu       $s1, $a0, 0x5C
    ctx->pc = 0x45afd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
label_45afd4:
    // 0x45afd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45afd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45afd8:
    // 0x45afd8: 0xc116fa0  jal         func_45BE80
label_45afdc:
    if (ctx->pc == 0x45AFDCu) {
        ctx->pc = 0x45AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AFD8u;
        // 0x45afdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AFE0u;
        goto label_45afe0;
    }
    ctx->pc = 0x45AFD8u;
    SET_GPR_U32(ctx, 31, 0x45AFE0u);
    ctx->pc = 0x45AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AFD8u;
    // 0x45afdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BE80u, 0x45AFD8u, 0x45AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AFE0u;
label_45afe0:
    // 0x45afe0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_45afe4:
    if (ctx->pc == 0x45AFE4u) {
        ctx->pc = 0x45AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AFE0u;
        // 0x45afe4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AFE8u;
        goto label_45afe8;
    }
    ctx->pc = 0x45AFE0u;
    {
        const bool branch_taken_0x45afe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45afe0) {
            ctx->pc = 0x45AFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AFE0u;
            // 0x45afe4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AFF8u;
            goto label_45aff8;
        }
    }
    ctx->pc = 0x45AFE8u;
label_45afe8:
    // 0x45afe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45afe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45afec:
    // 0x45afec: 0xc116f22  jal         func_45BC88
label_45aff0:
    if (ctx->pc == 0x45AFF0u) {
        ctx->pc = 0x45AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AFECu;
        // 0x45aff0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AFF4u;
        goto label_45aff4;
    }
    ctx->pc = 0x45AFECu;
    SET_GPR_U32(ctx, 31, 0x45AFF4u);
    ctx->pc = 0x45AFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AFECu;
    // 0x45aff0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x45AFECu, 0x45AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AFF4u;
label_45aff4:
    // 0x45aff4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x45aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45aff8:
    // 0x45aff8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x45aff8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_45affc:
    // 0x45affc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x45affcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_45b000:
    // 0x45b000: 0x60f809  jalr        $v1
label_45b004:
    if (ctx->pc == 0x45B004u) {
        ctx->pc = 0x45B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B000u;
        // 0x45b004: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B008u;
        goto label_45b008;
    }
    ctx->pc = 0x45B000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45B008u);
        ctx->pc = 0x45B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B000u;
        // 0x45b004: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B000u, 0x45B008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B008u;
label_45b008:
    // 0x45b008: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45b008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b00c:
    // 0x45b00c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45b00cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b010:
    // 0x45b010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b014:
    // 0x45b014: 0x3e00008  jr          $ra
label_45b018:
    if (ctx->pc == 0x45B018u) {
        ctx->pc = 0x45B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B014u;
        // 0x45b018: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B01Cu;
        goto label_45b01c;
    }
    ctx->pc = 0x45B014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B014u;
        // 0x45b018: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B01Cu;
label_45b01c:
    // 0x45b01c: 0x0  nop
    ctx->pc = 0x45b01cu;
    // NOP
}
