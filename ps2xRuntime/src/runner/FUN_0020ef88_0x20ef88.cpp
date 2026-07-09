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

// Function: FUN_0020ef88
// Address: 0x20ef88 - 0x20f9b8
void FUN_0020ef88_0x20ef88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020ef88_0x20ef88");
#endif

    switch (ctx->pc) {
        case 0x20efb4u: goto label_20efb4;
        case 0x20f004u: goto label_20f004;
        case 0x20f028u: goto label_20f028;
        case 0x20f060u: goto label_20f060;
        case 0x20f084u: goto label_20f084;
        case 0x20f0b8u: goto label_20f0b8;
        case 0x20f0dcu: goto label_20f0dc;
        case 0x20f118u: goto label_20f118;
        case 0x20f13cu: goto label_20f13c;
        case 0x20f174u: goto label_20f174;
        case 0x20f198u: goto label_20f198;
        case 0x20f1d0u: goto label_20f1d0;
        case 0x20f1f4u: goto label_20f1f4;
        case 0x20f228u: goto label_20f228;
        case 0x20f24cu: goto label_20f24c;
        case 0x20f27cu: goto label_20f27c;
        case 0x20f2a0u: goto label_20f2a0;
        case 0x20f2d8u: goto label_20f2d8;
        case 0x20f370u: goto label_20f370;
        case 0x20f394u: goto label_20f394;
        case 0x20f3d0u: goto label_20f3d0;
        case 0x20f3f4u: goto label_20f3f4;
        case 0x20f42cu: goto label_20f42c;
        case 0x20f450u: goto label_20f450;
        case 0x20f488u: goto label_20f488;
        case 0x20f4acu: goto label_20f4ac;
        case 0x20f4e0u: goto label_20f4e0;
        case 0x20f504u: goto label_20f504;
        case 0x20f540u: goto label_20f540;
        case 0x20f564u: goto label_20f564;
        case 0x20f59cu: goto label_20f59c;
        case 0x20f5c0u: goto label_20f5c0;
        case 0x20f5f8u: goto label_20f5f8;
        case 0x20f61cu: goto label_20f61c;
        case 0x20f650u: goto label_20f650;
        case 0x20f674u: goto label_20f674;
        case 0x20f6b0u: goto label_20f6b0;
        case 0x20f6d4u: goto label_20f6d4;
        case 0x20f70cu: goto label_20f70c;
        case 0x20f730u: goto label_20f730;
        case 0x20f768u: goto label_20f768;
        case 0x20f78cu: goto label_20f78c;
        case 0x20f7c0u: goto label_20f7c0;
        case 0x20f7e4u: goto label_20f7e4;
        case 0x20f820u: goto label_20f820;
        case 0x20f844u: goto label_20f844;
        case 0x20f87cu: goto label_20f87c;
        case 0x20f8a0u: goto label_20f8a0;
        case 0x20f8d8u: goto label_20f8d8;
        case 0x20f8fcu: goto label_20f8fc;
        case 0x20f930u: goto label_20f930;
        case 0x20f954u: goto label_20f954;
        case 0x20f978u: goto label_20f978;
        case 0x20f994u: goto label_20f994;
        default: break;
    }

    ctx->pc = 0x20ef88u;

    // 0x20ef88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20ef88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20ef8c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x20ef8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x20ef90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x20ef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x20ef94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20ef94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ef98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x20ef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x20ef9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20ef9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20efa0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x20efa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20efa4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x20efa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x20efa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20efa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20efac: 0xc18e450  jal         func_639140
    ctx->pc = 0x20EFACu;
    SET_GPR_U32(ctx, 31, 0x20EFB4u);
    ctx->pc = 0x20EFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EFACu;
    // 0x20efb0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639140u, 0x20EFACu, 0x20EFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EFB4u;
label_20efb4:
    // 0x20efb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20efb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20efb8: 0x2e620008  sltiu       $v0, $s3, 0x8
    ctx->pc = 0x20efb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x20efbc: 0x1040026f  beqz        $v0, . + 4 + (0x26F << 2)
    ctx->pc = 0x20EFBCu;
    {
        const bool branch_taken_0x20efbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EFBCu;
        // 0x20efc0: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20efbc) {
            ctx->pc = 0x20F97Cu;
            goto label_20f97c;
        }
    }
    ctx->pc = 0x20EFC4u;
    // 0x20efc4: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x20efc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x20efc8: 0x24428f90  addiu       $v0, $v0, -0x7070
    ctx->pc = 0x20efc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938512));
    // 0x20efcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20efccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20efd0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20efd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20efd4: 0x800008  jr          $a0
    ctx->pc = 0x20EFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20EFDCu: goto label_20efdc;
            case 0x20F0F0u: goto label_20f0f0;
            case 0x20F260u: goto label_20f260;
            case 0x20F2B4u: goto label_20f2b4;
            case 0x20F3A8u: goto label_20f3a8;
            case 0x20F518u: goto label_20f518;
            case 0x20F688u: goto label_20f688;
            case 0x20F7F8u: goto label_20f7f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EFD4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x20EFDCu;
label_20efdc:
    // 0x20efdc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20efdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20efe0: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20EFE0u;
    {
        const bool branch_taken_0x20efe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EFE0u;
        // 0x20efe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20efe0) {
            ctx->pc = 0x20F03Cu;
            goto label_20f03c;
        }
    }
    ctx->pc = 0x20EFE8u;
    // 0x20efe8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20efe8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20efec: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x20efecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x20eff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20eff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20eff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eff8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20eff8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20effc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20EFFCu;
    SET_GPR_U32(ctx, 31, 0x20F004u);
    ctx->pc = 0x20F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EFFCu;
    // 0x20f000: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20EFFCu, 0x20F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F004u;
label_20f004:
    // 0x20f004: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f008: 0x54a00264  bnel        $a1, $zero, . + 4 + (0x264 << 2)
    ctx->pc = 0x20F008u;
    {
        const bool branch_taken_0x20f008 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f008) {
            ctx->pc = 0x20F00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F008u;
            // 0x20f00c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F010u;
    // 0x20f010: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x20f010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x20f014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f018: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f01c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f01cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f020: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F020u;
    SET_GPR_U32(ctx, 31, 0x20F028u);
    ctx->pc = 0x20F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F020u;
    // 0x20f024: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F020u, 0x20F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F028u;
label_20f028:
    // 0x20f028: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f02c: 0x54a0025b  bnel        $a1, $zero, . + 4 + (0x25B << 2)
    ctx->pc = 0x20F02Cu;
    {
        const bool branch_taken_0x20f02c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f02c) {
            ctx->pc = 0x20F030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F02Cu;
            // 0x20f030: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F034u;
    // 0x20f034: 0x1000024b  b           . + 4 + (0x24B << 2)
    ctx->pc = 0x20F034u;
    {
        const bool branch_taken_0x20f034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F034u;
        // 0x20f038: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f034) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F03Cu;
label_20f03c:
    // 0x20f03c: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F03Cu;
    {
        const bool branch_taken_0x20f03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F03Cu;
        // 0x20f040: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f03c) {
            ctx->pc = 0x20F098u;
            goto label_20f098;
        }
    }
    ctx->pc = 0x20F044u;
    // 0x20f044: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f044u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f048: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x20f048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x20f04c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f050: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f054: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f054u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f058: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F058u;
    SET_GPR_U32(ctx, 31, 0x20F060u);
    ctx->pc = 0x20F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F058u;
    // 0x20f05c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F058u, 0x20F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F060u;
label_20f060:
    // 0x20f060: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f064: 0x54a0024d  bnel        $a1, $zero, . + 4 + (0x24D << 2)
    ctx->pc = 0x20F064u;
    {
        const bool branch_taken_0x20f064 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f064) {
            ctx->pc = 0x20F068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F064u;
            // 0x20f068: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F06Cu;
    // 0x20f06c: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x20f06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x20f070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f074: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f078: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f07c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F07Cu;
    SET_GPR_U32(ctx, 31, 0x20F084u);
    ctx->pc = 0x20F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F07Cu;
    // 0x20f080: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F07Cu, 0x20F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F084u;
label_20f084:
    // 0x20f084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f088: 0x54a00244  bnel        $a1, $zero, . + 4 + (0x244 << 2)
    ctx->pc = 0x20F088u;
    {
        const bool branch_taken_0x20f088 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f088) {
            ctx->pc = 0x20F08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F088u;
            // 0x20f08c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F090u;
    // 0x20f090: 0x10000234  b           . + 4 + (0x234 << 2)
    ctx->pc = 0x20F090u;
    {
        const bool branch_taken_0x20f090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F090u;
        // 0x20f094: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f090) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F098u;
label_20f098:
    // 0x20f098: 0x14620238  bne         $v1, $v0, . + 4 + (0x238 << 2)
    ctx->pc = 0x20F098u;
    {
        const bool branch_taken_0x20f098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F098u;
        // 0x20f09c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f098) {
            ctx->pc = 0x20F97Cu;
            goto label_20f97c;
        }
    }
    ctx->pc = 0x20F0A0u;
    // 0x20f0a0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f0a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f0a4: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x20f0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x20f0a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f0ac: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f0acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f0b0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F0B0u;
    SET_GPR_U32(ctx, 31, 0x20F0B8u);
    ctx->pc = 0x20F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F0B0u;
    // 0x20f0b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F0B0u, 0x20F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F0B8u;
label_20f0b8:
    // 0x20f0b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f0bc: 0x54a00237  bnel        $a1, $zero, . + 4 + (0x237 << 2)
    ctx->pc = 0x20F0BCu;
    {
        const bool branch_taken_0x20f0bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f0bc) {
            ctx->pc = 0x20F0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F0BCu;
            // 0x20f0c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F0C4u;
    // 0x20f0c4: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x20f0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x20f0c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f0cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f0d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f0d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f0d4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F0D4u;
    SET_GPR_U32(ctx, 31, 0x20F0DCu);
    ctx->pc = 0x20F0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F0D4u;
    // 0x20f0d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F0D4u, 0x20F0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F0DCu;
label_20f0dc:
    // 0x20f0dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f0e0: 0x54a0022e  bnel        $a1, $zero, . + 4 + (0x22E << 2)
    ctx->pc = 0x20F0E0u;
    {
        const bool branch_taken_0x20f0e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f0e0) {
            ctx->pc = 0x20F0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F0E0u;
            // 0x20f0e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F0E8u;
    // 0x20f0e8: 0x1000021e  b           . + 4 + (0x21E << 2)
    ctx->pc = 0x20F0E8u;
    {
        const bool branch_taken_0x20f0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F0E8u;
        // 0x20f0ec: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f0e8) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F0F0u;
label_20f0f0:
    // 0x20f0f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f0f4: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F0F4u;
    {
        const bool branch_taken_0x20f0f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F0F4u;
        // 0x20f0f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f0f4) {
            ctx->pc = 0x20F150u;
            goto label_20f150;
        }
    }
    ctx->pc = 0x20F0FCu;
    // 0x20f0fc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f0fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f100: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x20f100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x20f104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f108: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f10c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f10cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f110: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F110u;
    SET_GPR_U32(ctx, 31, 0x20F118u);
    ctx->pc = 0x20F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F110u;
    // 0x20f114: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F110u, 0x20F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F118u;
label_20f118:
    // 0x20f118: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f11c: 0x54a0021f  bnel        $a1, $zero, . + 4 + (0x21F << 2)
    ctx->pc = 0x20F11Cu;
    {
        const bool branch_taken_0x20f11c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f11c) {
            ctx->pc = 0x20F120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F11Cu;
            // 0x20f120: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F124u;
    // 0x20f124: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x20f124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x20f128: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f12c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f12cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f130: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f134: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F134u;
    SET_GPR_U32(ctx, 31, 0x20F13Cu);
    ctx->pc = 0x20F138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F134u;
    // 0x20f138: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F134u, 0x20F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F13Cu;
label_20f13c:
    // 0x20f13c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f140: 0x54a00216  bnel        $a1, $zero, . + 4 + (0x216 << 2)
    ctx->pc = 0x20F140u;
    {
        const bool branch_taken_0x20f140 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f140) {
            ctx->pc = 0x20F144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F140u;
            // 0x20f144: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F148u;
    // 0x20f148: 0x10000206  b           . + 4 + (0x206 << 2)
    ctx->pc = 0x20F148u;
    {
        const bool branch_taken_0x20f148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F148u;
        // 0x20f14c: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f148) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F150u;
label_20f150:
    // 0x20f150: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F150u;
    {
        const bool branch_taken_0x20f150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F150u;
        // 0x20f154: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f150) {
            ctx->pc = 0x20F1ACu;
            goto label_20f1ac;
        }
    }
    ctx->pc = 0x20F158u;
    // 0x20f158: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f158u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f15c: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x20f15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x20f160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f164: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f168: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f168u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f16c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F16Cu;
    SET_GPR_U32(ctx, 31, 0x20F174u);
    ctx->pc = 0x20F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F16Cu;
    // 0x20f170: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F16Cu, 0x20F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F174u;
label_20f174:
    // 0x20f174: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f178: 0x54a00208  bnel        $a1, $zero, . + 4 + (0x208 << 2)
    ctx->pc = 0x20F178u;
    {
        const bool branch_taken_0x20f178 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f178) {
            ctx->pc = 0x20F17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F178u;
            // 0x20f17c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F180u;
    // 0x20f180: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x20f180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x20f184: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f188: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f18c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f18cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f190: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F190u;
    SET_GPR_U32(ctx, 31, 0x20F198u);
    ctx->pc = 0x20F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F190u;
    // 0x20f194: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F190u, 0x20F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F198u;
label_20f198:
    // 0x20f198: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f19c: 0x54a001ff  bnel        $a1, $zero, . + 4 + (0x1FF << 2)
    ctx->pc = 0x20F19Cu;
    {
        const bool branch_taken_0x20f19c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f19c) {
            ctx->pc = 0x20F1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F19Cu;
            // 0x20f1a0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F1A4u;
    // 0x20f1a4: 0x100001ef  b           . + 4 + (0x1EF << 2)
    ctx->pc = 0x20F1A4u;
    {
        const bool branch_taken_0x20f1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F1A4u;
        // 0x20f1a8: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f1a4) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F1ACu;
label_20f1ac:
    // 0x20f1ac: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F1ACu;
    {
        const bool branch_taken_0x20f1ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F1ACu;
        // 0x20f1b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f1ac) {
            ctx->pc = 0x20F208u;
            goto label_20f208;
        }
    }
    ctx->pc = 0x20F1B4u;
    // 0x20f1b4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f1b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f1b8: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x20f1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x20f1bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f1c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f1c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f1c4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f1c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f1c8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F1C8u;
    SET_GPR_U32(ctx, 31, 0x20F1D0u);
    ctx->pc = 0x20F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F1C8u;
    // 0x20f1cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F1C8u, 0x20F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F1D0u;
label_20f1d0:
    // 0x20f1d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f1d4: 0x54a001f1  bnel        $a1, $zero, . + 4 + (0x1F1 << 2)
    ctx->pc = 0x20F1D4u;
    {
        const bool branch_taken_0x20f1d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f1d4) {
            ctx->pc = 0x20F1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F1D4u;
            // 0x20f1d8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F1DCu;
    // 0x20f1dc: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x20f1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x20f1e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f1e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f1e8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f1e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f1ec: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F1ECu;
    SET_GPR_U32(ctx, 31, 0x20F1F4u);
    ctx->pc = 0x20F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F1ECu;
    // 0x20f1f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F1ECu, 0x20F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F1F4u;
label_20f1f4:
    // 0x20f1f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f1f8: 0x54a001e8  bnel        $a1, $zero, . + 4 + (0x1E8 << 2)
    ctx->pc = 0x20F1F8u;
    {
        const bool branch_taken_0x20f1f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f1f8) {
            ctx->pc = 0x20F1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F1F8u;
            // 0x20f1fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F200u;
    // 0x20f200: 0x100001d8  b           . + 4 + (0x1D8 << 2)
    ctx->pc = 0x20F200u;
    {
        const bool branch_taken_0x20f200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F200u;
        // 0x20f204: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f200) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F208u;
label_20f208:
    // 0x20f208: 0x146201dc  bne         $v1, $v0, . + 4 + (0x1DC << 2)
    ctx->pc = 0x20F208u;
    {
        const bool branch_taken_0x20f208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F208u;
        // 0x20f20c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f208) {
            ctx->pc = 0x20F97Cu;
            goto label_20f97c;
        }
    }
    ctx->pc = 0x20F210u;
    // 0x20f210: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f210u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f214: 0x24050049  addiu       $a1, $zero, 0x49
    ctx->pc = 0x20f214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x20f218: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f21c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f21cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f220: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F220u;
    SET_GPR_U32(ctx, 31, 0x20F228u);
    ctx->pc = 0x20F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F220u;
    // 0x20f224: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F220u, 0x20F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F228u;
label_20f228:
    // 0x20f228: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f22c: 0x54a001db  bnel        $a1, $zero, . + 4 + (0x1DB << 2)
    ctx->pc = 0x20F22Cu;
    {
        const bool branch_taken_0x20f22c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f22c) {
            ctx->pc = 0x20F230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F22Cu;
            // 0x20f230: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F234u;
    // 0x20f234: 0x24050049  addiu       $a1, $zero, 0x49
    ctx->pc = 0x20f234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x20f238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f23c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f240: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f240u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f244: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F244u;
    SET_GPR_U32(ctx, 31, 0x20F24Cu);
    ctx->pc = 0x20F248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F244u;
    // 0x20f248: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F244u, 0x20F24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F24Cu;
label_20f24c:
    // 0x20f24c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f250: 0x54a001d2  bnel        $a1, $zero, . + 4 + (0x1D2 << 2)
    ctx->pc = 0x20F250u;
    {
        const bool branch_taken_0x20f250 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f250) {
            ctx->pc = 0x20F254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F250u;
            // 0x20f254: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F258u;
    // 0x20f258: 0x100001c2  b           . + 4 + (0x1C2 << 2)
    ctx->pc = 0x20F258u;
    {
        const bool branch_taken_0x20f258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F258u;
        // 0x20f25c: 0x24050049  addiu       $a1, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f258) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F260u;
label_20f260:
    // 0x20f260: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f260u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f264: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x20f264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20f268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f26c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f270: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f274: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F274u;
    SET_GPR_U32(ctx, 31, 0x20F27Cu);
    ctx->pc = 0x20F278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F274u;
    // 0x20f278: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F274u, 0x20F27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F27Cu;
label_20f27c:
    // 0x20f27c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f280: 0x54a001c6  bnel        $a1, $zero, . + 4 + (0x1C6 << 2)
    ctx->pc = 0x20F280u;
    {
        const bool branch_taken_0x20f280 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f280) {
            ctx->pc = 0x20F284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F280u;
            // 0x20f284: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F288u;
    // 0x20f288: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x20f288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20f28c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f290: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f294: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f294u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f298: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F298u;
    SET_GPR_U32(ctx, 31, 0x20F2A0u);
    ctx->pc = 0x20F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F298u;
    // 0x20f29c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F298u, 0x20F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F2A0u;
label_20f2a0:
    // 0x20f2a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2a4: 0x54a001bd  bnel        $a1, $zero, . + 4 + (0x1BD << 2)
    ctx->pc = 0x20F2A4u;
    {
        const bool branch_taken_0x20f2a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f2a4) {
            ctx->pc = 0x20F2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F2A4u;
            // 0x20f2a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F2ACu;
    // 0x20f2ac: 0x100001ad  b           . + 4 + (0x1AD << 2)
    ctx->pc = 0x20F2ACu;
    {
        const bool branch_taken_0x20f2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2ACu;
        // 0x20f2b0: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2ac) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F2B4u;
label_20f2b4:
    // 0x20f2b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x20f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x20f2b8: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F2B8u;
    {
        const bool branch_taken_0x20f2b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2B8u;
        // 0x20f2bc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2b8) {
            ctx->pc = 0x20F2DCu;
            goto label_20f2dc;
        }
    }
    ctx->pc = 0x20F2C0u;
    // 0x20f2c0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x20f2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x20f2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20f2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f2c8: 0x24a563f8  addiu       $a1, $a1, 0x63F8
    ctx->pc = 0x20f2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25592));
    // 0x20f2cc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x20f2ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x20f2d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20F2D0u;
    SET_GPR_U32(ctx, 31, 0x20F2D8u);
    ctx->pc = 0x20F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F2D0u;
    // 0x20f2d4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20F2D0u, 0x20F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F2D8u;
label_20f2d8:
    // 0x20f2d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20f2dc:
    // 0x20f2dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20f2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f2e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f2e4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20F2E4u;
    {
        const bool branch_taken_0x20f2e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x20F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2E4u;
        // 0x20f2e8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2e4) {
            ctx->pc = 0x20F320u;
            goto label_20f320;
        }
    }
    ctx->pc = 0x20F2ECu;
    // 0x20f2ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20F2ECu;
    {
        const bool branch_taken_0x20f2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2ECu;
        // 0x20f2f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2ec) {
            ctx->pc = 0x20F304u;
            goto label_20f304;
        }
    }
    ctx->pc = 0x20F2F4u;
    // 0x20f2f4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20F2F4u;
    {
        const bool branch_taken_0x20f2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2F4u;
        // 0x20f2f8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2f4) {
            ctx->pc = 0x20F314u;
            goto label_20f314;
        }
    }
    ctx->pc = 0x20F2FCu;
    // 0x20f2fc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x20F2FCu;
    {
        const bool branch_taken_0x20f2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F2FCu;
        // 0x20f300: 0x241100fa  addiu       $s1, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f2fc) {
            ctx->pc = 0x20F340u;
            goto label_20f340;
        }
    }
    ctx->pc = 0x20F304u;
label_20f304:
    // 0x20f304: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20F304u;
    {
        const bool branch_taken_0x20f304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x20F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F304u;
        // 0x20f308: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f304) {
            ctx->pc = 0x20F330u;
            goto label_20f330;
        }
    }
    ctx->pc = 0x20F30Cu;
    // 0x20f30c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20F30Cu;
    {
        const bool branch_taken_0x20f30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F30Cu;
        // 0x20f310: 0x241100fa  addiu       $s1, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f30c) {
            ctx->pc = 0x20F340u;
            goto label_20f340;
        }
    }
    ctx->pc = 0x20F314u;
label_20f314:
    // 0x20f314: 0x24110032  addiu       $s1, $zero, 0x32
    ctx->pc = 0x20f314u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x20f318: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20F318u;
    {
        const bool branch_taken_0x20f318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F318u;
        // 0x20f31c: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f318) {
            ctx->pc = 0x20F338u;
            goto label_20f338;
        }
    }
    ctx->pc = 0x20F320u;
label_20f320:
    // 0x20f320: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x20f320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x20f324: 0x2411003a  addiu       $s1, $zero, 0x3A
    ctx->pc = 0x20f324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x20f328: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20F328u;
    {
        const bool branch_taken_0x20f328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F328u;
        // 0x20f32c: 0x24030038  addiu       $v1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f328) {
            ctx->pc = 0x20F338u;
            goto label_20f338;
        }
    }
    ctx->pc = 0x20F330u;
label_20f330:
    // 0x20f330: 0x2411004c  addiu       $s1, $zero, 0x4C
    ctx->pc = 0x20f330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x20f334: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x20f334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
label_20f338:
    // 0x20f338: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x20f338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x20f33c: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x20f33cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_20f340:
    // 0x20f340: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x20f340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x20f344: 0x1222018d  beq         $s1, $v0, . + 4 + (0x18D << 2)
    ctx->pc = 0x20F344u;
    {
        const bool branch_taken_0x20f344 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f344) {
            ctx->pc = 0x20F97Cu;
            goto label_20f97c;
        }
    }
    ctx->pc = 0x20F34Cu;
    // 0x20f34c: 0x54a00193  bnel        $a1, $zero, . + 4 + (0x193 << 2)
    ctx->pc = 0x20F34Cu;
    {
        const bool branch_taken_0x20f34c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f34c) {
            ctx->pc = 0x20F350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F34Cu;
            // 0x20f350: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F354u;
    // 0x20f354: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f354u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f358: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20f358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f360: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f364: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f364u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f368: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F368u;
    SET_GPR_U32(ctx, 31, 0x20F370u);
    ctx->pc = 0x20F36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F368u;
    // 0x20f36c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F368u, 0x20F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F370u;
label_20f370:
    // 0x20f370: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f374: 0x54a00189  bnel        $a1, $zero, . + 4 + (0x189 << 2)
    ctx->pc = 0x20F374u;
    {
        const bool branch_taken_0x20f374 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f374) {
            ctx->pc = 0x20F378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F374u;
            // 0x20f378: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F37Cu;
    // 0x20f37c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20f37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f384: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f388: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f38c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F38Cu;
    SET_GPR_U32(ctx, 31, 0x20F394u);
    ctx->pc = 0x20F390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F38Cu;
    // 0x20f390: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F38Cu, 0x20F394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F394u;
label_20f394:
    // 0x20f394: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f398: 0x54a00180  bnel        $a1, $zero, . + 4 + (0x180 << 2)
    ctx->pc = 0x20F398u;
    {
        const bool branch_taken_0x20f398 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f398) {
            ctx->pc = 0x20F39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F398u;
            // 0x20f39c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F3A0u;
    // 0x20f3a0: 0x10000170  b           . + 4 + (0x170 << 2)
    ctx->pc = 0x20F3A0u;
    {
        const bool branch_taken_0x20f3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3A0u;
        // 0x20f3a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3a0) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F3A8u;
label_20f3a8:
    // 0x20f3a8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20f3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f3ac: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F3ACu;
    {
        const bool branch_taken_0x20f3ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F3ACu;
        // 0x20f3b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f3ac) {
            ctx->pc = 0x20F408u;
            goto label_20f408;
        }
    }
    ctx->pc = 0x20F3B4u;
    // 0x20f3b4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f3b8: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x20f3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x20f3bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f3c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f3c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f3c4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f3c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f3c8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F3C8u;
    SET_GPR_U32(ctx, 31, 0x20F3D0u);
    ctx->pc = 0x20F3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F3C8u;
    // 0x20f3cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F3C8u, 0x20F3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F3D0u;
label_20f3d0:
    // 0x20f3d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f3d4: 0x54a00171  bnel        $a1, $zero, . + 4 + (0x171 << 2)
    ctx->pc = 0x20F3D4u;
    {
        const bool branch_taken_0x20f3d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f3d4) {
            ctx->pc = 0x20F3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F3D4u;
            // 0x20f3d8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F3DCu;
    // 0x20f3dc: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x20f3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x20f3e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f3e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f3e8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f3e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f3ec: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F3ECu;
    SET_GPR_U32(ctx, 31, 0x20F3F4u);
    ctx->pc = 0x20F3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F3ECu;
    // 0x20f3f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F3ECu, 0x20F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F3F4u;
label_20f3f4:
    // 0x20f3f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f3f8: 0x54a00168  bnel        $a1, $zero, . + 4 + (0x168 << 2)
    ctx->pc = 0x20F3F8u;
    {
        const bool branch_taken_0x20f3f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f3f8) {
            ctx->pc = 0x20F3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F3F8u;
            // 0x20f3fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F400u;
    // 0x20f400: 0x10000158  b           . + 4 + (0x158 << 2)
    ctx->pc = 0x20F400u;
    {
        const bool branch_taken_0x20f400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F400u;
        // 0x20f404: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f400) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F408u;
label_20f408:
    // 0x20f408: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F408u;
    {
        const bool branch_taken_0x20f408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F408u;
        // 0x20f40c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f408) {
            ctx->pc = 0x20F464u;
            goto label_20f464;
        }
    }
    ctx->pc = 0x20F410u;
    // 0x20f410: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f410u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f414: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x20f414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x20f418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f41c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f420: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f420u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f424: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F424u;
    SET_GPR_U32(ctx, 31, 0x20F42Cu);
    ctx->pc = 0x20F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F424u;
    // 0x20f428: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F424u, 0x20F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F42Cu;
label_20f42c:
    // 0x20f42c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f42cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f430: 0x54a0015a  bnel        $a1, $zero, . + 4 + (0x15A << 2)
    ctx->pc = 0x20F430u;
    {
        const bool branch_taken_0x20f430 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f430) {
            ctx->pc = 0x20F434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F430u;
            // 0x20f434: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F438u;
    // 0x20f438: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x20f438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x20f43c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f440: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f444: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f444u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f448: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F448u;
    SET_GPR_U32(ctx, 31, 0x20F450u);
    ctx->pc = 0x20F44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F448u;
    // 0x20f44c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F448u, 0x20F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F450u;
label_20f450:
    // 0x20f450: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f454: 0x54a00151  bnel        $a1, $zero, . + 4 + (0x151 << 2)
    ctx->pc = 0x20F454u;
    {
        const bool branch_taken_0x20f454 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f454) {
            ctx->pc = 0x20F458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F454u;
            // 0x20f458: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F45Cu;
    // 0x20f45c: 0x10000141  b           . + 4 + (0x141 << 2)
    ctx->pc = 0x20F45Cu;
    {
        const bool branch_taken_0x20f45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F45Cu;
        // 0x20f460: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f45c) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F464u;
label_20f464:
    // 0x20f464: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F464u;
    {
        const bool branch_taken_0x20f464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F464u;
        // 0x20f468: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f464) {
            ctx->pc = 0x20F4C0u;
            goto label_20f4c0;
        }
    }
    ctx->pc = 0x20F46Cu;
    // 0x20f46c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f46cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f470: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x20f470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20f474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f478: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f47c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f47cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f480: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F480u;
    SET_GPR_U32(ctx, 31, 0x20F488u);
    ctx->pc = 0x20F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F480u;
    // 0x20f484: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F480u, 0x20F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F488u;
label_20f488:
    // 0x20f488: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f48c: 0x54a00143  bnel        $a1, $zero, . + 4 + (0x143 << 2)
    ctx->pc = 0x20F48Cu;
    {
        const bool branch_taken_0x20f48c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f48c) {
            ctx->pc = 0x20F490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F48Cu;
            // 0x20f490: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F494u;
    // 0x20f494: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x20f494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20f498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f49c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f4a0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f4a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f4a4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F4A4u;
    SET_GPR_U32(ctx, 31, 0x20F4ACu);
    ctx->pc = 0x20F4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F4A4u;
    // 0x20f4a8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F4A4u, 0x20F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F4ACu;
label_20f4ac:
    // 0x20f4ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f4b0: 0x54a0013a  bnel        $a1, $zero, . + 4 + (0x13A << 2)
    ctx->pc = 0x20F4B0u;
    {
        const bool branch_taken_0x20f4b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f4b0) {
            ctx->pc = 0x20F4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F4B0u;
            // 0x20f4b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F4B8u;
    // 0x20f4b8: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x20F4B8u;
    {
        const bool branch_taken_0x20f4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F4B8u;
        // 0x20f4bc: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f4b8) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F4C0u;
label_20f4c0:
    // 0x20f4c0: 0x1462012e  bne         $v1, $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x20F4C0u;
    {
        const bool branch_taken_0x20f4c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F4C0u;
        // 0x20f4c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f4c0) {
            ctx->pc = 0x20F97Cu;
            goto label_20f97c;
        }
    }
    ctx->pc = 0x20F4C8u;
    // 0x20f4c8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f4c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f4cc: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x20f4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x20f4d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f4d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f4d4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f4d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f4d8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F4D8u;
    SET_GPR_U32(ctx, 31, 0x20F4E0u);
    ctx->pc = 0x20F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F4D8u;
    // 0x20f4dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F4D8u, 0x20F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F4E0u;
label_20f4e0:
    // 0x20f4e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f4e4: 0x54a0012d  bnel        $a1, $zero, . + 4 + (0x12D << 2)
    ctx->pc = 0x20F4E4u;
    {
        const bool branch_taken_0x20f4e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f4e4) {
            ctx->pc = 0x20F4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F4E4u;
            // 0x20f4e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F4ECu;
    // 0x20f4ec: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x20f4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x20f4f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f4f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f4f8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f4f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f4fc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F4FCu;
    SET_GPR_U32(ctx, 31, 0x20F504u);
    ctx->pc = 0x20F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F4FCu;
    // 0x20f500: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F4FCu, 0x20F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F504u;
label_20f504:
    // 0x20f504: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f508: 0x54a00124  bnel        $a1, $zero, . + 4 + (0x124 << 2)
    ctx->pc = 0x20F508u;
    {
        const bool branch_taken_0x20f508 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f508) {
            ctx->pc = 0x20F50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F508u;
            // 0x20f50c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F510u;
    // 0x20f510: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x20F510u;
    {
        const bool branch_taken_0x20f510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F510u;
        // 0x20f514: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f510) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F518u;
label_20f518:
    // 0x20f518: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20f518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f51c: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F51Cu;
    {
        const bool branch_taken_0x20f51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F51Cu;
        // 0x20f520: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f51c) {
            ctx->pc = 0x20F578u;
            goto label_20f578;
        }
    }
    ctx->pc = 0x20F524u;
    // 0x20f524: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f524u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f528: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x20f528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x20f52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f530: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f534: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f534u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f538: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F538u;
    SET_GPR_U32(ctx, 31, 0x20F540u);
    ctx->pc = 0x20F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F538u;
    // 0x20f53c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F538u, 0x20F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F540u;
label_20f540:
    // 0x20f540: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f544: 0x54a00115  bnel        $a1, $zero, . + 4 + (0x115 << 2)
    ctx->pc = 0x20F544u;
    {
        const bool branch_taken_0x20f544 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f544) {
            ctx->pc = 0x20F548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F544u;
            // 0x20f548: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F54Cu;
    // 0x20f54c: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x20f54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x20f550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f554: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f558: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f55c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F55Cu;
    SET_GPR_U32(ctx, 31, 0x20F564u);
    ctx->pc = 0x20F560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F55Cu;
    // 0x20f560: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F55Cu, 0x20F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F564u;
label_20f564:
    // 0x20f564: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f568: 0x54a0010c  bnel        $a1, $zero, . + 4 + (0x10C << 2)
    ctx->pc = 0x20F568u;
    {
        const bool branch_taken_0x20f568 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f568) {
            ctx->pc = 0x20F56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F568u;
            // 0x20f56c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F570u;
    // 0x20f570: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x20F570u;
    {
        const bool branch_taken_0x20f570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F570u;
        // 0x20f574: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f570) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F578u;
label_20f578:
    // 0x20f578: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F578u;
    {
        const bool branch_taken_0x20f578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F578u;
        // 0x20f57c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f578) {
            ctx->pc = 0x20F5D4u;
            goto label_20f5d4;
        }
    }
    ctx->pc = 0x20F580u;
    // 0x20f580: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f580u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f584: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x20f584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x20f588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f58c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f58cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f590: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f590u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f594: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F594u;
    SET_GPR_U32(ctx, 31, 0x20F59Cu);
    ctx->pc = 0x20F598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F594u;
    // 0x20f598: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F594u, 0x20F59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F59Cu;
label_20f59c:
    // 0x20f59c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f5a0: 0x54a000fe  bnel        $a1, $zero, . + 4 + (0xFE << 2)
    ctx->pc = 0x20F5A0u;
    {
        const bool branch_taken_0x20f5a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f5a0) {
            ctx->pc = 0x20F5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F5A0u;
            // 0x20f5a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F5A8u;
    // 0x20f5a8: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x20f5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x20f5ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f5b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f5b4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f5b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f5b8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F5B8u;
    SET_GPR_U32(ctx, 31, 0x20F5C0u);
    ctx->pc = 0x20F5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F5B8u;
    // 0x20f5bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F5B8u, 0x20F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F5C0u;
label_20f5c0:
    // 0x20f5c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f5c4: 0x54a000f5  bnel        $a1, $zero, . + 4 + (0xF5 << 2)
    ctx->pc = 0x20F5C4u;
    {
        const bool branch_taken_0x20f5c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f5c4) {
            ctx->pc = 0x20F5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F5C4u;
            // 0x20f5c8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F5CCu;
    // 0x20f5cc: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x20F5CCu;
    {
        const bool branch_taken_0x20f5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F5CCu;
        // 0x20f5d0: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f5cc) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F5D4u;
label_20f5d4:
    // 0x20f5d4: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F5D4u;
    {
        const bool branch_taken_0x20f5d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F5D4u;
        // 0x20f5d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f5d4) {
            ctx->pc = 0x20F630u;
            goto label_20f630;
        }
    }
    ctx->pc = 0x20F5DCu;
    // 0x20f5dc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f5e0: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x20f5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x20f5e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f5e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f5ec: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f5ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f5f0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F5F0u;
    SET_GPR_U32(ctx, 31, 0x20F5F8u);
    ctx->pc = 0x20F5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F5F0u;
    // 0x20f5f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F5F0u, 0x20F5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F5F8u;
label_20f5f8:
    // 0x20f5f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f5f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f5fc: 0x54a000e7  bnel        $a1, $zero, . + 4 + (0xE7 << 2)
    ctx->pc = 0x20F5FCu;
    {
        const bool branch_taken_0x20f5fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f5fc) {
            ctx->pc = 0x20F600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F5FCu;
            // 0x20f600: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F604u;
    // 0x20f604: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x20f604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x20f608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f60c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f60cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f610: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f614: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F614u;
    SET_GPR_U32(ctx, 31, 0x20F61Cu);
    ctx->pc = 0x20F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F614u;
    // 0x20f618: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F614u, 0x20F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F61Cu;
label_20f61c:
    // 0x20f61c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f620: 0x54a000de  bnel        $a1, $zero, . + 4 + (0xDE << 2)
    ctx->pc = 0x20F620u;
    {
        const bool branch_taken_0x20f620 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f620) {
            ctx->pc = 0x20F624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F620u;
            // 0x20f624: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F628u;
    // 0x20f628: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x20F628u;
    {
        const bool branch_taken_0x20f628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F628u;
        // 0x20f62c: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f628) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F630u;
label_20f630:
    // 0x20f630: 0x146200d2  bne         $v1, $v0, . + 4 + (0xD2 << 2)
    ctx->pc = 0x20F630u;
    {
        const bool branch_taken_0x20f630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F630u;
        // 0x20f634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f630) {
            ctx->pc = 0x20F97Cu;
            goto label_20f97c;
        }
    }
    ctx->pc = 0x20F638u;
    // 0x20f638: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f638u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f63c: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x20f63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x20f640: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f644: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f644u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f648: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F648u;
    SET_GPR_U32(ctx, 31, 0x20F650u);
    ctx->pc = 0x20F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F648u;
    // 0x20f64c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F648u, 0x20F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F650u;
label_20f650:
    // 0x20f650: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f654: 0x54a000d1  bnel        $a1, $zero, . + 4 + (0xD1 << 2)
    ctx->pc = 0x20F654u;
    {
        const bool branch_taken_0x20f654 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f654) {
            ctx->pc = 0x20F658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F654u;
            // 0x20f658: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F65Cu;
    // 0x20f65c: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x20f65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x20f660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f664: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f668: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f66c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F66Cu;
    SET_GPR_U32(ctx, 31, 0x20F674u);
    ctx->pc = 0x20F670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F66Cu;
    // 0x20f670: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F66Cu, 0x20F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F674u;
label_20f674:
    // 0x20f674: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f678: 0x54a000c8  bnel        $a1, $zero, . + 4 + (0xC8 << 2)
    ctx->pc = 0x20F678u;
    {
        const bool branch_taken_0x20f678 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f678) {
            ctx->pc = 0x20F67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F678u;
            // 0x20f67c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F680u;
    // 0x20f680: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x20F680u;
    {
        const bool branch_taken_0x20f680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F680u;
        // 0x20f684: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f680) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F688u;
label_20f688:
    // 0x20f688: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20f688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f68c: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F68Cu;
    {
        const bool branch_taken_0x20f68c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F68Cu;
        // 0x20f690: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f68c) {
            ctx->pc = 0x20F6E8u;
            goto label_20f6e8;
        }
    }
    ctx->pc = 0x20F694u;
    // 0x20f694: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f694u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f698: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x20f698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x20f69c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f6a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f6a4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f6a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f6a8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F6A8u;
    SET_GPR_U32(ctx, 31, 0x20F6B0u);
    ctx->pc = 0x20F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F6A8u;
    // 0x20f6ac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F6A8u, 0x20F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F6B0u;
label_20f6b0:
    // 0x20f6b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f6b4: 0x54a000b9  bnel        $a1, $zero, . + 4 + (0xB9 << 2)
    ctx->pc = 0x20F6B4u;
    {
        const bool branch_taken_0x20f6b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f6b4) {
            ctx->pc = 0x20F6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F6B4u;
            // 0x20f6b8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F6BCu;
    // 0x20f6bc: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x20f6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x20f6c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f6c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f6c8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f6c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f6cc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F6CCu;
    SET_GPR_U32(ctx, 31, 0x20F6D4u);
    ctx->pc = 0x20F6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F6CCu;
    // 0x20f6d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F6CCu, 0x20F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F6D4u;
label_20f6d4:
    // 0x20f6d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f6d8: 0x54a000b0  bnel        $a1, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x20F6D8u;
    {
        const bool branch_taken_0x20f6d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f6d8) {
            ctx->pc = 0x20F6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F6D8u;
            // 0x20f6dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F6E0u;
    // 0x20f6e0: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x20F6E0u;
    {
        const bool branch_taken_0x20f6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F6E0u;
        // 0x20f6e4: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f6e0) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F6E8u;
label_20f6e8:
    // 0x20f6e8: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F6E8u;
    {
        const bool branch_taken_0x20f6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F6E8u;
        // 0x20f6ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f6e8) {
            ctx->pc = 0x20F744u;
            goto label_20f744;
        }
    }
    ctx->pc = 0x20F6F0u;
    // 0x20f6f0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f6f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f6f4: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x20f6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x20f6f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f6fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f700: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f700u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f704: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F704u;
    SET_GPR_U32(ctx, 31, 0x20F70Cu);
    ctx->pc = 0x20F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F704u;
    // 0x20f708: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F704u, 0x20F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F70Cu;
label_20f70c:
    // 0x20f70c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f710: 0x54a000a2  bnel        $a1, $zero, . + 4 + (0xA2 << 2)
    ctx->pc = 0x20F710u;
    {
        const bool branch_taken_0x20f710 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f710) {
            ctx->pc = 0x20F714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F710u;
            // 0x20f714: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F718u;
    // 0x20f718: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x20f718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x20f71c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f720: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f724: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f728: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F728u;
    SET_GPR_U32(ctx, 31, 0x20F730u);
    ctx->pc = 0x20F72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F728u;
    // 0x20f72c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F728u, 0x20F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F730u;
label_20f730:
    // 0x20f730: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f734: 0x54a00099  bnel        $a1, $zero, . + 4 + (0x99 << 2)
    ctx->pc = 0x20F734u;
    {
        const bool branch_taken_0x20f734 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f734) {
            ctx->pc = 0x20F738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F734u;
            // 0x20f738: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F73Cu;
    // 0x20f73c: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x20F73Cu;
    {
        const bool branch_taken_0x20f73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F73Cu;
        // 0x20f740: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f73c) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F744u;
label_20f744:
    // 0x20f744: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F744u;
    {
        const bool branch_taken_0x20f744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F744u;
        // 0x20f748: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f744) {
            ctx->pc = 0x20F7A0u;
            goto label_20f7a0;
        }
    }
    ctx->pc = 0x20F74Cu;
    // 0x20f74c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f74cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f750: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x20f750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x20f754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f758: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f75c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f75cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f760: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F760u;
    SET_GPR_U32(ctx, 31, 0x20F768u);
    ctx->pc = 0x20F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F760u;
    // 0x20f764: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F760u, 0x20F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F768u;
label_20f768:
    // 0x20f768: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f76c: 0x54a0008b  bnel        $a1, $zero, . + 4 + (0x8B << 2)
    ctx->pc = 0x20F76Cu;
    {
        const bool branch_taken_0x20f76c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f76c) {
            ctx->pc = 0x20F770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F76Cu;
            // 0x20f770: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F774u;
    // 0x20f774: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x20f774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x20f778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f77c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f77cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f780: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f784: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F784u;
    SET_GPR_U32(ctx, 31, 0x20F78Cu);
    ctx->pc = 0x20F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F784u;
    // 0x20f788: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F784u, 0x20F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F78Cu;
label_20f78c:
    // 0x20f78c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f790: 0x54a00082  bnel        $a1, $zero, . + 4 + (0x82 << 2)
    ctx->pc = 0x20F790u;
    {
        const bool branch_taken_0x20f790 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f790) {
            ctx->pc = 0x20F794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F790u;
            // 0x20f794: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F798u;
    // 0x20f798: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x20F798u;
    {
        const bool branch_taken_0x20f798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F798u;
        // 0x20f79c: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f798) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F7A0u;
label_20f7a0:
    // 0x20f7a0: 0x14620076  bne         $v1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x20F7A0u;
    {
        const bool branch_taken_0x20f7a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7A0u;
        // 0x20f7a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7a0) {
            ctx->pc = 0x20F97Cu;
            goto label_20f97c;
        }
    }
    ctx->pc = 0x20F7A8u;
    // 0x20f7a8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f7ac: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x20f7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x20f7b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f7b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f7b4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f7b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f7b8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F7B8u;
    SET_GPR_U32(ctx, 31, 0x20F7C0u);
    ctx->pc = 0x20F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F7B8u;
    // 0x20f7bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F7B8u, 0x20F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F7C0u;
label_20f7c0:
    // 0x20f7c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f7c4: 0x54a00075  bnel        $a1, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x20F7C4u;
    {
        const bool branch_taken_0x20f7c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f7c4) {
            ctx->pc = 0x20F7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F7C4u;
            // 0x20f7c8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F7CCu;
    // 0x20f7cc: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x20f7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x20f7d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f7d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f7d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f7d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f7dc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F7DCu;
    SET_GPR_U32(ctx, 31, 0x20F7E4u);
    ctx->pc = 0x20F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F7DCu;
    // 0x20f7e0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F7DCu, 0x20F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F7E4u;
label_20f7e4:
    // 0x20f7e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f7e8: 0x54a0006c  bnel        $a1, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x20F7E8u;
    {
        const bool branch_taken_0x20f7e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f7e8) {
            ctx->pc = 0x20F7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F7E8u;
            // 0x20f7ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F7F0u;
    // 0x20f7f0: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x20F7F0u;
    {
        const bool branch_taken_0x20f7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7F0u;
        // 0x20f7f4: 0x2405004e  addiu       $a1, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7f0) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F7F8u;
label_20f7f8:
    // 0x20f7f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20f7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f7fc: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F7FCu;
    {
        const bool branch_taken_0x20f7fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7FCu;
        // 0x20f800: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7fc) {
            ctx->pc = 0x20F858u;
            goto label_20f858;
        }
    }
    ctx->pc = 0x20F804u;
    // 0x20f804: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f804u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f808: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x20f808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x20f80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f810: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f814: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f814u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f818: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F818u;
    SET_GPR_U32(ctx, 31, 0x20F820u);
    ctx->pc = 0x20F81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F818u;
    // 0x20f81c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F818u, 0x20F820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F820u;
label_20f820:
    // 0x20f820: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f824: 0x54a0005d  bnel        $a1, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x20F824u;
    {
        const bool branch_taken_0x20f824 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f824) {
            ctx->pc = 0x20F828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F824u;
            // 0x20f828: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F82Cu;
    // 0x20f82c: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x20f82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x20f830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f834: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f838: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f83c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F83Cu;
    SET_GPR_U32(ctx, 31, 0x20F844u);
    ctx->pc = 0x20F840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F83Cu;
    // 0x20f840: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F83Cu, 0x20F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F844u;
label_20f844:
    // 0x20f844: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f848: 0x54a00054  bnel        $a1, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x20F848u;
    {
        const bool branch_taken_0x20f848 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f848) {
            ctx->pc = 0x20F84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F848u;
            // 0x20f84c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F850u;
    // 0x20f850: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x20F850u;
    {
        const bool branch_taken_0x20f850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F850u;
        // 0x20f854: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f850) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F858u;
label_20f858:
    // 0x20f858: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F858u;
    {
        const bool branch_taken_0x20f858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F858u;
        // 0x20f85c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f858) {
            ctx->pc = 0x20F8B4u;
            goto label_20f8b4;
        }
    }
    ctx->pc = 0x20F860u;
    // 0x20f860: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f860u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f864: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x20f864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x20f868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f86c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f870: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f870u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f874: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F874u;
    SET_GPR_U32(ctx, 31, 0x20F87Cu);
    ctx->pc = 0x20F878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F874u;
    // 0x20f878: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F874u, 0x20F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F87Cu;
label_20f87c:
    // 0x20f87c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f880: 0x54a00046  bnel        $a1, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x20F880u;
    {
        const bool branch_taken_0x20f880 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f880) {
            ctx->pc = 0x20F884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F880u;
            // 0x20f884: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F888u;
    // 0x20f888: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x20f888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x20f88c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f890: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f894: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f894u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f898: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F898u;
    SET_GPR_U32(ctx, 31, 0x20F8A0u);
    ctx->pc = 0x20F89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F898u;
    // 0x20f89c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F898u, 0x20F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F8A0u;
label_20f8a0:
    // 0x20f8a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8a4: 0x54a0003d  bnel        $a1, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x20F8A4u;
    {
        const bool branch_taken_0x20f8a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f8a4) {
            ctx->pc = 0x20F8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F8A4u;
            // 0x20f8a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F8ACu;
    // 0x20f8ac: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x20F8ACu;
    {
        const bool branch_taken_0x20f8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8ACu;
        // 0x20f8b0: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f8ac) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F8B4u;
label_20f8b4:
    // 0x20f8b4: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20F8B4u;
    {
        const bool branch_taken_0x20f8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8B4u;
        // 0x20f8b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f8b4) {
            ctx->pc = 0x20F910u;
            goto label_20f910;
        }
    }
    ctx->pc = 0x20F8BCu;
    // 0x20f8bc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f8c0: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x20f8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x20f8c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f8c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8cc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f8ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f8d0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F8D0u;
    SET_GPR_U32(ctx, 31, 0x20F8D8u);
    ctx->pc = 0x20F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F8D0u;
    // 0x20f8d4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F8D0u, 0x20F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F8D8u;
label_20f8d8:
    // 0x20f8d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8dc: 0x54a0002f  bnel        $a1, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x20F8DCu;
    {
        const bool branch_taken_0x20f8dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f8dc) {
            ctx->pc = 0x20F8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F8DCu;
            // 0x20f8e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F8E4u;
    // 0x20f8e4: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x20f8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x20f8e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f8f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f8f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8f4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F8F4u;
    SET_GPR_U32(ctx, 31, 0x20F8FCu);
    ctx->pc = 0x20F8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F8F4u;
    // 0x20f8f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F8F4u, 0x20F8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F8FCu;
label_20f8fc:
    // 0x20f8fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f900: 0x54a00026  bnel        $a1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x20F900u;
    {
        const bool branch_taken_0x20f900 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f900) {
            ctx->pc = 0x20F904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F900u;
            // 0x20f904: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F908u;
    // 0x20f908: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x20F908u;
    {
        const bool branch_taken_0x20f908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F908u;
        // 0x20f90c: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f908) {
            ctx->pc = 0x20F964u;
            goto label_20f964;
        }
    }
    ctx->pc = 0x20F910u;
label_20f910:
    // 0x20f910: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x20F910u;
    {
        const bool branch_taken_0x20f910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F910u;
        // 0x20f914: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f910) {
            ctx->pc = 0x20F97Cu;
            goto label_20f97c;
        }
    }
    ctx->pc = 0x20F918u;
    // 0x20f918: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20f918u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20f91c: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x20f91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x20f920: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20f920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f924: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20f924u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20f928: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F928u;
    SET_GPR_U32(ctx, 31, 0x20F930u);
    ctx->pc = 0x20F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F928u;
    // 0x20f92c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F928u, 0x20F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F930u;
label_20f930:
    // 0x20f930: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f934: 0x54a00019  bnel        $a1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x20F934u;
    {
        const bool branch_taken_0x20f934 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f934) {
            ctx->pc = 0x20F938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F934u;
            // 0x20f938: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F93Cu;
    // 0x20f93c: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x20f93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x20f940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f944: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20f944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f948: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f94c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F94Cu;
    SET_GPR_U32(ctx, 31, 0x20F954u);
    ctx->pc = 0x20F950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F94Cu;
    // 0x20f950: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F94Cu, 0x20F954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F954u;
label_20f954:
    // 0x20f954: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f958: 0x54a00010  bnel        $a1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x20F958u;
    {
        const bool branch_taken_0x20f958 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f958) {
            ctx->pc = 0x20F95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F958u;
            // 0x20f95c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F960u;
    // 0x20f960: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x20f960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_20f964:
    // 0x20f964: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f968: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20f968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f96c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20f96cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f970: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20F970u;
    SET_GPR_U32(ctx, 31, 0x20F978u);
    ctx->pc = 0x20F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F970u;
    // 0x20f974: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20F970u, 0x20F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F978u;
label_20f978:
    // 0x20f978: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20f97c:
    // 0x20f97c: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x20F97Cu;
    {
        const bool branch_taken_0x20f97c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f97c) {
            ctx->pc = 0x20F980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F97Cu;
            // 0x20f980: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F99Cu;
            goto label_20f99c;
        }
    }
    ctx->pc = 0x20F984u;
    // 0x20f984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20f984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20f988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f98c: 0xc08324a  jal         func_20C928
    ctx->pc = 0x20F98Cu;
    SET_GPR_U32(ctx, 31, 0x20F994u);
    ctx->pc = 0x20F990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F98Cu;
    // 0x20f990: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C928u, 0x20F98Cu, 0x20F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F994u;
label_20f994:
    // 0x20f994: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20f994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f998: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x20f998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_20f99c:
    // 0x20f99c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x20f99cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f9a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x20f9a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f9a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x20f9a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f9a8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x20f9a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f9ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20f9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x20F9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F9B0u;
        // 0x20f9b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F9B8u;
}
