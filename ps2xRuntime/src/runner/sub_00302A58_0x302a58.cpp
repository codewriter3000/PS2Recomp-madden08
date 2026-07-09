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

// Function: sub_00302A58
// Address: 0x302a58 - 0x302af8
void sub_00302A58_0x302a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302A58_0x302a58");
#endif

    switch (ctx->pc) {
        case 0x302a58u: goto label_302a58;
        case 0x302a5cu: goto label_302a5c;
        case 0x302a60u: goto label_302a60;
        case 0x302a64u: goto label_302a64;
        case 0x302a68u: goto label_302a68;
        case 0x302a6cu: goto label_302a6c;
        case 0x302a70u: goto label_302a70;
        case 0x302a74u: goto label_302a74;
        case 0x302a78u: goto label_302a78;
        case 0x302a7cu: goto label_302a7c;
        case 0x302a80u: goto label_302a80;
        case 0x302a84u: goto label_302a84;
        case 0x302a88u: goto label_302a88;
        case 0x302a8cu: goto label_302a8c;
        case 0x302a90u: goto label_302a90;
        case 0x302a94u: goto label_302a94;
        case 0x302a98u: goto label_302a98;
        case 0x302a9cu: goto label_302a9c;
        case 0x302aa0u: goto label_302aa0;
        case 0x302aa4u: goto label_302aa4;
        case 0x302aa8u: goto label_302aa8;
        case 0x302aacu: goto label_302aac;
        case 0x302ab0u: goto label_302ab0;
        case 0x302ab4u: goto label_302ab4;
        case 0x302ab8u: goto label_302ab8;
        case 0x302abcu: goto label_302abc;
        case 0x302ac0u: goto label_302ac0;
        case 0x302ac4u: goto label_302ac4;
        case 0x302ac8u: goto label_302ac8;
        case 0x302accu: goto label_302acc;
        case 0x302ad0u: goto label_302ad0;
        case 0x302ad4u: goto label_302ad4;
        case 0x302ad8u: goto label_302ad8;
        case 0x302adcu: goto label_302adc;
        case 0x302ae0u: goto label_302ae0;
        case 0x302ae4u: goto label_302ae4;
        case 0x302ae8u: goto label_302ae8;
        case 0x302aecu: goto label_302aec;
        case 0x302af0u: goto label_302af0;
        case 0x302af4u: goto label_302af4;
        default: break;
    }

    ctx->pc = 0x302a58u;

label_302a58:
    // 0x302a58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x302a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_302a5c:
    // 0x302a5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x302a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_302a60:
    // 0x302a60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x302a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_302a64:
    // 0x302a64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x302a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_302a68:
    // 0x302a68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x302a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_302a6c:
    // 0x302a6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x302a6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_302a70:
    // 0x302a70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x302a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_302a74:
    // 0x302a74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x302a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_302a78:
    // 0x302a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x302a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_302a7c:
    // 0x302a7c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x302a7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_302a80:
    // 0x302a80: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x302a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
label_302a84:
    // 0x302a84: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_302a88:
    if (ctx->pc == 0x302A88u) {
        ctx->pc = 0x302A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302A84u;
        // 0x302a88: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302A8Cu;
        goto label_302a8c;
    }
    ctx->pc = 0x302A84u;
    {
        const bool branch_taken_0x302a84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x302A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302A84u;
        // 0x302a88: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302a84) {
            ctx->pc = 0x302AC8u;
            goto label_302ac8;
        }
    }
    ctx->pc = 0x302A8Cu;
label_302a8c:
    // 0x302a8c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x302a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_302a90:
    // 0x302a90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x302a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_302a94:
    // 0x302a94: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
label_302a98:
    if (ctx->pc == 0x302A98u) {
        ctx->pc = 0x302A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302A94u;
        // 0x302a98: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302A9Cu;
        goto label_302a9c;
    }
    ctx->pc = 0x302A94u;
    {
        const bool branch_taken_0x302a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x302a94) {
            ctx->pc = 0x302A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302A94u;
            // 0x302a98: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302ACCu;
            goto label_302acc;
        }
    }
    ctx->pc = 0x302A9Cu;
label_302a9c:
    // 0x302a9c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x302a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_302aa0:
    // 0x302aa0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x302aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_302aa4:
    // 0x302aa4: 0x40f809  jalr        $v0
label_302aa8:
    if (ctx->pc == 0x302AA8u) {
        ctx->pc = 0x302AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302AA4u;
        // 0x302aa8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302AACu;
        goto label_302aac;
    }
    ctx->pc = 0x302AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x302AACu);
        ctx->pc = 0x302AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302AA4u;
        // 0x302aa8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302AA4u, 0x302AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302AACu;
label_302aac:
    // 0x302aac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x302aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_302ab0:
    // 0x302ab0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x302ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_302ab4:
    // 0x302ab4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x302ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_302ab8:
    // 0x302ab8: 0xc0c0a74  jal         func_3029D0
label_302abc:
    if (ctx->pc == 0x302ABCu) {
        ctx->pc = 0x302ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302AB8u;
        // 0x302abc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302AC0u;
        goto label_302ac0;
    }
    ctx->pc = 0x302AB8u;
    SET_GPR_U32(ctx, 31, 0x302AC0u);
    ctx->pc = 0x302ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302AB8u;
    // 0x302abc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3029D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3029D0u, 0x302AB8u, 0x302AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302AC0u;
label_302ac0:
    // 0x302ac0: 0x10000002  b           . + 4 + (0x2 << 2)
label_302ac4:
    if (ctx->pc == 0x302AC4u) {
        ctx->pc = 0x302AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302AC0u;
        // 0x302ac4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302AC8u;
        goto label_302ac8;
    }
    ctx->pc = 0x302AC0u;
    {
        const bool branch_taken_0x302ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302AC0u;
        // 0x302ac4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302ac0) {
            ctx->pc = 0x302ACCu;
            goto label_302acc;
        }
    }
    ctx->pc = 0x302AC8u;
label_302ac8:
    // 0x302ac8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x302ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_302acc:
    // 0x302acc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x302accu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_302ad0:
    // 0x302ad0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x302ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_302ad4:
    // 0x302ad4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x302ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_302ad8:
    // 0x302ad8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x302ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_302adc:
    // 0x302adc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x302adcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_302ae0:
    // 0x302ae0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x302ae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_302ae4:
    // 0x302ae4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x302ae4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_302ae8:
    // 0x302ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x302ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_302aec:
    // 0x302aec: 0x3e00008  jr          $ra
label_302af0:
    if (ctx->pc == 0x302AF0u) {
        ctx->pc = 0x302AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302AECu;
        // 0x302af0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302AF4u;
        goto label_302af4;
    }
    ctx->pc = 0x302AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302AECu;
        // 0x302af0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302AF4u;
label_302af4:
    // 0x302af4: 0x0  nop
    ctx->pc = 0x302af4u;
    // NOP
}
