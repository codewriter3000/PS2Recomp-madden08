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

// Function: FUN_00370a70
// Address: 0x370a70 - 0x370afc
void FUN_00370a70_0x370a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00370a70_0x370a70");
#endif

    switch (ctx->pc) {
        case 0x370a70u: goto label_370a70;
        case 0x370a74u: goto label_370a74;
        case 0x370a78u: goto label_370a78;
        case 0x370a7cu: goto label_370a7c;
        case 0x370a80u: goto label_370a80;
        case 0x370a84u: goto label_370a84;
        case 0x370a88u: goto label_370a88;
        case 0x370a8cu: goto label_370a8c;
        case 0x370a90u: goto label_370a90;
        case 0x370a94u: goto label_370a94;
        case 0x370a98u: goto label_370a98;
        case 0x370a9cu: goto label_370a9c;
        case 0x370aa0u: goto label_370aa0;
        case 0x370aa4u: goto label_370aa4;
        case 0x370aa8u: goto label_370aa8;
        case 0x370aacu: goto label_370aac;
        case 0x370ab0u: goto label_370ab0;
        case 0x370ab4u: goto label_370ab4;
        case 0x370ab8u: goto label_370ab8;
        case 0x370abcu: goto label_370abc;
        case 0x370ac0u: goto label_370ac0;
        case 0x370ac4u: goto label_370ac4;
        case 0x370ac8u: goto label_370ac8;
        case 0x370accu: goto label_370acc;
        case 0x370ad0u: goto label_370ad0;
        case 0x370ad4u: goto label_370ad4;
        case 0x370ad8u: goto label_370ad8;
        case 0x370adcu: goto label_370adc;
        case 0x370ae0u: goto label_370ae0;
        case 0x370ae4u: goto label_370ae4;
        case 0x370ae8u: goto label_370ae8;
        case 0x370aecu: goto label_370aec;
        case 0x370af0u: goto label_370af0;
        case 0x370af4u: goto label_370af4;
        case 0x370af8u: goto label_370af8;
        default: break;
    }

    ctx->pc = 0x370a70u;

label_370a70:
    // 0x370a70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x370a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_370a74:
    // 0x370a74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x370a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_370a78:
    // 0x370a78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x370a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_370a7c:
    // 0x370a7c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x370a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_370a80:
    // 0x370a80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370a84:
    // 0x370a84: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x370a84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370a88:
    // 0x370a88: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
label_370a8c:
    if (ctx->pc == 0x370A8Cu) {
        ctx->pc = 0x370A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A88u;
        // 0x370a8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A90u;
        goto label_370a90;
    }
    ctx->pc = 0x370A88u;
    {
        const bool branch_taken_0x370a88 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A88u;
        // 0x370a8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370a88) {
            ctx->pc = 0x370AE4u;
            goto label_370ae4;
        }
    }
    ctx->pc = 0x370A90u;
label_370a90:
    // 0x370a90: 0x2402ff95  addiu       $v0, $zero, -0x6B
    ctx->pc = 0x370a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
label_370a94:
    // 0x370a94: 0x50c20007  beql        $a2, $v0, . + 4 + (0x7 << 2)
label_370a98:
    if (ctx->pc == 0x370A98u) {
        ctx->pc = 0x370A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A94u;
        // 0x370a98: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A9Cu;
        goto label_370a9c;
    }
    ctx->pc = 0x370A94u;
    {
        const bool branch_taken_0x370a94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x370a94) {
            ctx->pc = 0x370A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370A94u;
            // 0x370a98: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370AB4u;
            goto label_370ab4;
        }
    }
    ctx->pc = 0x370A9Cu;
label_370a9c:
    // 0x370a9c: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
label_370aa0:
    if (ctx->pc == 0x370AA0u) {
        ctx->pc = 0x370AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A9Cu;
        // 0x370aa0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AA4u;
        goto label_370aa4;
    }
    ctx->pc = 0x370A9Cu;
    {
        const bool branch_taken_0x370a9c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x370a9c) {
            ctx->pc = 0x370AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370A9Cu;
            // 0x370aa0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370AD0u;
            goto label_370ad0;
        }
    }
    ctx->pc = 0x370AA4u;
label_370aa4:
    // 0x370aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x370aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_370aa8:
    // 0x370aa8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x370aa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_370aac:
    // 0x370aac: 0x1000000d  b           . + 4 + (0xD << 2)
label_370ab0:
    if (ctx->pc == 0x370AB0u) {
        ctx->pc = 0x370AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AACu;
        // 0x370ab0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AB4u;
        goto label_370ab4;
    }
    ctx->pc = 0x370AACu;
    {
        const bool branch_taken_0x370aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AACu;
        // 0x370ab0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370aac) {
            ctx->pc = 0x370AE4u;
            goto label_370ae4;
        }
    }
    ctx->pc = 0x370AB4u;
label_370ab4:
    // 0x370ab4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x370ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_370ab8:
    // 0x370ab8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370ab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370abc:
    // 0x370abc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370ac0:
    // 0x370ac0: 0x60f809  jalr        $v1
label_370ac4:
    if (ctx->pc == 0x370AC4u) {
        ctx->pc = 0x370AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AC0u;
        // 0x370ac4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AC8u;
        goto label_370ac8;
    }
    ctx->pc = 0x370AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370AC8u);
        ctx->pc = 0x370AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AC0u;
        // 0x370ac4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370AC0u, 0x370AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370AC8u;
label_370ac8:
    // 0x370ac8: 0x10000007  b           . + 4 + (0x7 << 2)
label_370acc:
    if (ctx->pc == 0x370ACCu) {
        ctx->pc = 0x370ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AC8u;
        // 0x370acc: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AD0u;
        goto label_370ad0;
    }
    ctx->pc = 0x370AC8u;
    {
        const bool branch_taken_0x370ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AC8u;
        // 0x370acc: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370ac8) {
            ctx->pc = 0x370AE8u;
            goto label_370ae8;
        }
    }
    ctx->pc = 0x370AD0u;
label_370ad0:
    // 0x370ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370ad4:
    // 0x370ad4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370ad4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370ad8:
    // 0x370ad8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370adc:
    // 0x370adc: 0x60f809  jalr        $v1
label_370ae0:
    if (ctx->pc == 0x370AE0u) {
        ctx->pc = 0x370AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ADCu;
        // 0x370ae0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AE4u;
        goto label_370ae4;
    }
    ctx->pc = 0x370ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370AE4u);
        ctx->pc = 0x370AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ADCu;
        // 0x370ae0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370ADCu, 0x370AE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370AE4u;
label_370ae4:
    // 0x370ae4: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x370ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_370ae8:
    // 0x370ae8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x370ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370aec:
    // 0x370aec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x370aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370af0:
    // 0x370af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370af4:
    // 0x370af4: 0x3e00008  jr          $ra
label_370af8:
    if (ctx->pc == 0x370AF8u) {
        ctx->pc = 0x370AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AF4u;
        // 0x370af8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AFCu;
        goto label_fallthrough_0x370af4;
    }
    ctx->pc = 0x370AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AF4u;
        // 0x370af8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370af4:
    ctx->pc = 0x370AFCu;
}
