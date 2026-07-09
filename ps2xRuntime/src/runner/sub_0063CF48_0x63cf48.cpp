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

// Function: sub_0063CF48
// Address: 0x63cf48 - 0x63d030
void sub_0063CF48_0x63cf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063CF48_0x63cf48");
#endif

    switch (ctx->pc) {
        case 0x63cf8cu: goto label_63cf8c;
        case 0x63cfa8u: goto label_63cfa8;
        case 0x63cfb0u: goto label_63cfb0;
        case 0x63cfc4u: goto label_63cfc4;
        case 0x63cfccu: goto label_63cfcc;
        case 0x63cfe0u: goto label_63cfe0;
        case 0x63cfe8u: goto label_63cfe8;
        default: break;
    }

    ctx->pc = 0x63cf48u;

    // 0x63cf48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x63cf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x63cf4c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x63cf4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cf50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x63cf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x63cf54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63cf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cf58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x63cf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x63cf5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x63cf5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cf60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x63cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x63cf64: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x63cf64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cf68: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x63cf68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cf6c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63cf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63cf70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x63cf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x63cf74: 0x24a54b58  addiu       $a1, $a1, 0x4B58
    ctx->pc = 0x63cf74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19288));
    // 0x63cf78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63cf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63cf7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63cf7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cf80: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x63cf80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x63cf84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63CF84u;
    SET_GPR_U32(ctx, 31, 0x63CF8Cu);
    ctx->pc = 0x63CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CF84u;
    // 0x63cf88: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63CF84u, 0x63CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CF8Cu;
label_63cf8c:
    // 0x63cf8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x63cf8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cf90: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x63CF90u;
    {
        const bool branch_taken_0x63cf90 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x63cf90) {
            ctx->pc = 0x63CFF0u;
            goto label_63cff0;
        }
    }
    ctx->pc = 0x63CF98u;
    // 0x63cf98: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63CF98u;
    {
        const bool branch_taken_0x63cf98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CF98u;
        // 0x63cf9c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cf98) {
            ctx->pc = 0x63CFB4u;
            goto label_63cfb4;
        }
    }
    ctx->pc = 0x63CFA0u;
    // 0x63cfa0: 0xc18f3b4  jal         func_63CED0
    ctx->pc = 0x63CFA0u;
    SET_GPR_U32(ctx, 31, 0x63CFA8u);
    ctx->pc = 0x63CFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CFA0u;
    // 0x63cfa4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CED0u, 0x63CFA0u, 0x63CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CFA8u;
label_63cfa8:
    // 0x63cfa8: 0xc18f39e  jal         func_63CE78
    ctx->pc = 0x63CFA8u;
    SET_GPR_U32(ctx, 31, 0x63CFB0u);
    ctx->pc = 0x63CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CFA8u;
    // 0x63cfac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CE78u, 0x63CFA8u, 0x63CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CFB0u;
label_63cfb0:
    // 0x63cfb0: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x63cfb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_63cfb4:
    // 0x63cfb4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x63CFB4u;
    {
        const bool branch_taken_0x63cfb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CFB4u;
        // 0x63cfb8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cfb4) {
            ctx->pc = 0x63CFD0u;
            goto label_63cfd0;
        }
    }
    ctx->pc = 0x63CFBCu;
    // 0x63cfbc: 0xc18f3b4  jal         func_63CED0
    ctx->pc = 0x63CFBCu;
    SET_GPR_U32(ctx, 31, 0x63CFC4u);
    ctx->pc = 0x63CFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CFBCu;
    // 0x63cfc0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CED0u, 0x63CFBCu, 0x63CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CFC4u;
label_63cfc4:
    // 0x63cfc4: 0xc18f39e  jal         func_63CE78
    ctx->pc = 0x63CFC4u;
    SET_GPR_U32(ctx, 31, 0x63CFCCu);
    ctx->pc = 0x63CFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CFC4u;
    // 0x63cfc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CE78u, 0x63CFC4u, 0x63CFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CFCCu;
label_63cfcc:
    // 0x63cfcc: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x63cfccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_63cfd0:
    // 0x63cfd0: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x63CFD0u;
    {
        const bool branch_taken_0x63cfd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CFD0u;
        // 0x63cfd4: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cfd0) {
            ctx->pc = 0x63D008u;
            goto label_63d008;
        }
    }
    ctx->pc = 0x63CFD8u;
    // 0x63cfd8: 0xc18f3b4  jal         func_63CED0
    ctx->pc = 0x63CFD8u;
    SET_GPR_U32(ctx, 31, 0x63CFE0u);
    ctx->pc = 0x63CFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CFD8u;
    // 0x63cfdc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CED0u, 0x63CFD8u, 0x63CFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CFE0u;
label_63cfe0:
    // 0x63cfe0: 0xc18f39e  jal         func_63CE78
    ctx->pc = 0x63CFE0u;
    SET_GPR_U32(ctx, 31, 0x63CFE8u);
    ctx->pc = 0x63CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CFE0u;
    // 0x63cfe4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CE78u, 0x63CFE0u, 0x63CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CFE8u;
label_63cfe8:
    // 0x63cfe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x63CFE8u;
    {
        const bool branch_taken_0x63cfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CFE8u;
        // 0x63cfec: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cfe8) {
            ctx->pc = 0x63D008u;
            goto label_63d008;
        }
    }
    ctx->pc = 0x63CFF0u;
label_63cff0:
    // 0x63cff0: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63CFF0u;
    {
        const bool branch_taken_0x63cff0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x63cff0) {
            ctx->pc = 0x63CFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63CFF0u;
            // 0x63cff4: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63CFF8u;
            goto label_63cff8;
        }
    }
    ctx->pc = 0x63CFF8u;
label_63cff8:
    // 0x63cff8: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63CFF8u;
    {
        const bool branch_taken_0x63cff8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x63cff8) {
            ctx->pc = 0x63CFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63CFF8u;
            // 0x63cffc: 0xa6200000  sh          $zero, 0x0($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63D000u;
            goto label_63d000;
        }
    }
    ctx->pc = 0x63D000u;
label_63d000:
    // 0x63d000: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63D000u;
    {
        const bool branch_taken_0x63d000 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x63d000) {
            ctx->pc = 0x63D004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63D000u;
            // 0x63d004: 0xa6400000  sh          $zero, 0x0($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63D008u;
            goto label_63d008;
        }
    }
    ctx->pc = 0x63D008u;
label_63d008:
    // 0x63d008: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x63d008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d00c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x63d00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63d010: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x63d010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63d014: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x63d014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63d018: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x63d018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63d01c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63d01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63d020: 0x3e00008  jr          $ra
    ctx->pc = 0x63D020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D020u;
        // 0x63d024: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63D028u;
    // 0x63d028: 0x27bd0110  addiu       $sp, $sp, 0x110
    ctx->pc = 0x63d028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x63d02c: 0x0  nop
    ctx->pc = 0x63d02cu;
    // NOP
}
