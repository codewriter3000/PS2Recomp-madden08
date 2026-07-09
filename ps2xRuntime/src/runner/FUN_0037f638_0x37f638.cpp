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

// Function: FUN_0037f638
// Address: 0x37f638 - 0x37f790
void FUN_0037f638_0x37f638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037f638_0x37f638");
#endif

    switch (ctx->pc) {
        case 0x37f690u: goto label_37f690;
        case 0x37f698u: goto label_37f698;
        case 0x37f6b0u: goto label_37f6b0;
        case 0x37f6d4u: goto label_37f6d4;
        case 0x37f6e8u: goto label_37f6e8;
        case 0x37f704u: goto label_37f704;
        case 0x37f714u: goto label_37f714;
        case 0x37f724u: goto label_37f724;
        case 0x37f738u: goto label_37f738;
        case 0x37f754u: goto label_37f754;
        case 0x37f760u: goto label_37f760;
        default: break;
    }

    ctx->pc = 0x37f638u;

    // 0x37f638: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x37f638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x37f63c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x37f63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x37f640: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x37f640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x37f644: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x37f644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x37f648: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37f648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f64c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x37f64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x37f650: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x37f650u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f654: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x37f654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x37f658: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x37f658u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f65c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x37f65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x37f660: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x37f660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x37f664: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x37f664u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f668: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x37f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x37f66c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x37f66cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37f674: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x37f674u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f678: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x37f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x37f67c: 0x8e910020  lw          $s1, 0x20($s4)
    ctx->pc = 0x37f67cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x37f680: 0x2630ffff  addiu       $s0, $s1, -0x1
    ctx->pc = 0x37f680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x37f684: 0x600000e  bltz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x37F684u;
    {
        const bool branch_taken_0x37f684 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x37F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F684u;
        // 0x37f688: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f684) {
            ctx->pc = 0x37F6C0u;
            goto label_37f6c0;
        }
    }
    ctx->pc = 0x37F68Cu;
    // 0x37f68c: 0x26840014  addiu       $a0, $s4, 0x14
    ctx->pc = 0x37f68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
label_37f690:
    // 0x37f690: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37F690u;
    SET_GPR_U32(ctx, 31, 0x37F698u);
    ctx->pc = 0x37F694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F690u;
    // 0x37f694: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F690u, 0x37F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F698u;
label_37f698:
    // 0x37f698: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37f698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x37f69c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37f69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f6a0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x37f6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x37f6a4: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x37f6a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x37f6a8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x37F6A8u;
    SET_GPR_U32(ctx, 31, 0x37F6B0u);
    ctx->pc = 0x37F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F6A8u;
    // 0x37f6ac: 0x203880b  movn        $s1, $s0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37F6A8u, 0x37F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F6B0u;
label_37f6b0:
    // 0x37f6b0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x37F6B0u;
    {
        const bool branch_taken_0x37f6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F6B0u;
        // 0x37f6b4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f6b0) {
            ctx->pc = 0x37F760u;
            goto label_37f760;
        }
    }
    ctx->pc = 0x37F6B8u;
    // 0x37f6b8: 0x601fff5  bgez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x37F6B8u;
    {
        const bool branch_taken_0x37f6b8 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x37F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F6B8u;
        // 0x37f6bc: 0x26840014  addiu       $a0, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f6b8) {
            ctx->pc = 0x37F690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f690;
        }
    }
    ctx->pc = 0x37F6C0u;
label_37f6c0:
    // 0x37f6c0: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x37f6c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x37f6c4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x37F6C4u;
    {
        const bool branch_taken_0x37f6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37f6c4) {
            ctx->pc = 0x37F71Cu;
            goto label_37f71c;
        }
    }
    ctx->pc = 0x37F6CCu;
    // 0x37f6cc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x37F6CCu;
    SET_GPR_U32(ctx, 31, 0x37F6D4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F6CCu, 0x37F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F6D4u;
label_37f6d4:
    // 0x37f6d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37f6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f6d8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x37f6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x37f6dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37f6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f6e0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x37F6E0u;
    SET_GPR_U32(ctx, 31, 0x37F6E8u);
    ctx->pc = 0x37F6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F6E0u;
    // 0x37f6e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37F6E0u, 0x37F6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F6E8u;
label_37f6e8:
    // 0x37f6e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37f6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f6ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37f6ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f6f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x37f6f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f6f4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x37f6f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f6f8: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x37f6f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f6fc: 0xc0dfd04  jal         func_37F410
    ctx->pc = 0x37F6FCu;
    SET_GPR_U32(ctx, 31, 0x37F704u);
    ctx->pc = 0x37F700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F6FCu;
    // 0x37f700: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F410u, 0x37F6FCu, 0x37F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F704u;
label_37f704:
    // 0x37f704: 0x26840014  addiu       $a0, $s4, 0x14
    ctx->pc = 0x37f704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x37f708: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37f708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f70c: 0xc116f32  jal         func_45BCC8
    ctx->pc = 0x37F70Cu;
    SET_GPR_U32(ctx, 31, 0x37F714u);
    ctx->pc = 0x37F710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F70Cu;
    // 0x37f710: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BCC8u, 0x37F70Cu, 0x37F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F714u;
label_37f714:
    // 0x37f714: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x37F714u;
    {
        const bool branch_taken_0x37f714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F714u;
        // 0x37f718: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f714) {
            ctx->pc = 0x37F764u;
            goto label_37f764;
        }
    }
    ctx->pc = 0x37F71Cu;
label_37f71c:
    // 0x37f71c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x37F71Cu;
    SET_GPR_U32(ctx, 31, 0x37F724u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F71Cu, 0x37F724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F724u;
label_37f724:
    // 0x37f724: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37f724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f728: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x37f728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x37f72c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37f72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f730: 0xc115ce6  jal         func_457398
    ctx->pc = 0x37F730u;
    SET_GPR_U32(ctx, 31, 0x37F738u);
    ctx->pc = 0x37F734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F730u;
    // 0x37f734: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37F730u, 0x37F738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F738u;
label_37f738:
    // 0x37f738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37f738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f73c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37f73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f740: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x37f740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f744: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x37f744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f748: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x37f748u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f74c: 0xc0dfd04  jal         func_37F410
    ctx->pc = 0x37F74Cu;
    SET_GPR_U32(ctx, 31, 0x37F754u);
    ctx->pc = 0x37F750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F74Cu;
    // 0x37f750: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F410u, 0x37F74Cu, 0x37F754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F754u;
label_37f754:
    // 0x37f754: 0x26840014  addiu       $a0, $s4, 0x14
    ctx->pc = 0x37f754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x37f758: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x37F758u;
    SET_GPR_U32(ctx, 31, 0x37F760u);
    ctx->pc = 0x37F75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F758u;
    // 0x37f75c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x37F758u, 0x37F760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F760u;
label_37f760:
    // 0x37f760: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x37f760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_37f764:
    // 0x37f764: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x37f764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x37f768: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x37f768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x37f76c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x37f76cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x37f770: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x37f770u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x37f774: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x37f774u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37f778: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x37f778u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37f77c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x37f77cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37f780: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x37f780u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37f784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37f788: 0x3e00008  jr          $ra
    ctx->pc = 0x37F788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F788u;
        // 0x37f78c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F790u;
}
