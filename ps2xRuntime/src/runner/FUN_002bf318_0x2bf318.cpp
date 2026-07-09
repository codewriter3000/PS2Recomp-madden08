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

// Function: FUN_002bf318
// Address: 0x2bf318 - 0x2bf680
void FUN_002bf318_0x2bf318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bf318_0x2bf318");
#endif

    switch (ctx->pc) {
        case 0x2bf3a0u: goto label_2bf3a0;
        case 0x2bf3acu: goto label_2bf3ac;
        case 0x2bf3c4u: goto label_2bf3c4;
        case 0x2bf3d4u: goto label_2bf3d4;
        case 0x2bf404u: goto label_2bf404;
        case 0x2bf4b0u: goto label_2bf4b0;
        case 0x2bf4c8u: goto label_2bf4c8;
        case 0x2bf4e4u: goto label_2bf4e4;
        case 0x2bf500u: goto label_2bf500;
        case 0x2bf57cu: goto label_2bf57c;
        case 0x2bf590u: goto label_2bf590;
        case 0x2bf5e0u: goto label_2bf5e0;
        case 0x2bf5f0u: goto label_2bf5f0;
        case 0x2bf60cu: goto label_2bf60c;
        case 0x2bf628u: goto label_2bf628;
        default: break;
    }

    ctx->pc = 0x2bf318u;

    // 0x2bf318: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2bf318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2bf31c: 0x8f830488  lw          $v1, 0x488($gp)
    ctx->pc = 0x2bf31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1160)));
    // 0x2bf320: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2bf320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2bf324: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2bf324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2bf328: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2bf328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2bf32c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bf32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf330: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2bf330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2bf334: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2bf334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf338: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2bf338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2bf33c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2bf33cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf340: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2bf340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2bf344: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2bf344u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf348: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2bf348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2bf34c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2bf34cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf350: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2bf350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2bf354: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2bf354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2bf358: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2bf358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2bf35c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bf35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bf360: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x2bf360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
    // 0x2bf364: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2bf364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2bf368: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2bf368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2bf36c: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2BF36Cu;
    {
        const bool branch_taken_0x2bf36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BF370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF36Cu;
        // 0x2bf370: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf36c) {
            ctx->pc = 0x2BF3DCu;
            goto label_2bf3dc;
        }
    }
    ctx->pc = 0x2BF374u;
    // 0x2bf374: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2bf374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2bf378: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bf378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bf37c: 0x24426460  addiu       $v0, $v0, 0x6460
    ctx->pc = 0x2bf37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25696));
    // 0x2bf380: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2bf380u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf384: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bf384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf388: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x2bf388u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2bf38c: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x2bf38cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2bf390: 0x24a55860  addiu       $a1, $a1, 0x5860
    ctx->pc = 0x2bf390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22624));
    // 0x2bf394: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x2bf394u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x886464u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x886464u, _value); } while (0);
    // 0x2bf398: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BF398u;
    SET_GPR_U32(ctx, 31, 0x2BF3A0u);
    ctx->pc = 0x2BF39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF398u;
    // 0x2bf39c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BF398u, 0x2BF3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF3A0u;
label_2bf3a0:
    // 0x2bf3a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2bf3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf3a4: 0xc1b6370  jal         func_6D8DC0
    ctx->pc = 0x2BF3A4u;
    SET_GPR_U32(ctx, 31, 0x2BF3ACu);
    ctx->pc = 0x2BF3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF3A4u;
    // 0x2bf3a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8DC0u, 0x2BF3A4u, 0x2BF3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF3ACu;
label_2bf3ac:
    // 0x2bf3ac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2bf3acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2bf3b0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2bf3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2bf3b4: 0x2610ddd8  addiu       $s0, $s0, -0x2228
    ctx->pc = 0x2bf3b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958552));
    // 0x2bf3b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bf3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf3bc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BF3BCu;
    SET_GPR_U32(ctx, 31, 0x2BF3C4u);
    ctx->pc = 0x2BF3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF3BCu;
    // 0x2bf3c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BF3BCu, 0x2BF3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF3C4u;
label_2bf3c4:
    // 0x2bf3c4: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x2bf3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2bf3c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2bf3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf3cc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BF3CCu;
    SET_GPR_U32(ctx, 31, 0x2BF3D4u);
    ctx->pc = 0x2BF3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF3CCu;
    // 0x2bf3d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BF3CCu, 0x2BF3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF3D4u;
label_2bf3d4:
    // 0x2bf3d4: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x2BF3D4u;
    {
        const bool branch_taken_0x2bf3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF3D4u;
        // 0x2bf3d8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf3d4) {
            ctx->pc = 0x2BF654u;
            goto label_2bf654;
        }
    }
    ctx->pc = 0x2BF3DCu;
label_2bf3dc:
    // 0x2bf3dc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2bf3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2bf3e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bf3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bf3e4: 0x24426800  addiu       $v0, $v0, 0x6800
    ctx->pc = 0x2bf3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26624));
    // 0x2bf3e8: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x2bf3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2bf3ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bf3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bf3f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bf3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf3f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2bf3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bf3f8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2bf3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2bf3fc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2BF3FCu;
    SET_GPR_U32(ctx, 31, 0x2BF404u);
    ctx->pc = 0x2BF400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF3FCu;
    // 0x2bf400: 0x8cc50000  lw          $a1, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2BF3FCu, 0x2BF404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF404u;
label_2bf404:
    // 0x2bf404: 0x8f830488  lw          $v1, 0x488($gp)
    ctx->pc = 0x2bf404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1160)));
    // 0x2bf408: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2BF408u;
    {
        const bool branch_taken_0x2bf408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf408) {
            ctx->pc = 0x2BF40Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF408u;
            // 0x2bf40c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF438u;
            goto label_2bf438;
        }
    }
    ctx->pc = 0x2BF410u;
    // 0x2bf410: 0x93820484  lbu         $v0, 0x484($gp)
    ctx->pc = 0x2bf410u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
    // 0x2bf414: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2bf414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2bf418: 0x246367c8  addiu       $v1, $v1, 0x67C8
    ctx->pc = 0x2bf418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26568));
    // 0x2bf41c: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x2bf41cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2bf420: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2bf420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bf424: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bf424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bf428: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2bf428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf42c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2bf42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2bf430: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2BF430u;
    {
        const bool branch_taken_0x2bf430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF430u;
        // 0x2bf434: 0xdca20000  ld          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf430) {
            ctx->pc = 0x2BF454u;
            goto label_2bf454;
        }
    }
    ctx->pc = 0x2BF438u;
label_2bf438:
    // 0x2bf438: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bf438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bf43c: 0x244267d8  addiu       $v0, $v0, 0x67D8
    ctx->pc = 0x2bf43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26584));
    // 0x2bf440: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2bf440u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2bf444: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bf444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bf448: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2bf448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bf44c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2bf44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2bf450: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x2bf450u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_2bf454:
    // 0x2bf454: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x2bf454u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2bf458: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x2bf458u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x2bf45c: 0x93830484  lbu         $v1, 0x484($gp)
    ctx->pc = 0x2bf45cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
    // 0x2bf460: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2bf460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2bf464: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2bf464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2bf468: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2bf468u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf46c: 0x244259d8  addiu       $v0, $v0, 0x59D8
    ctx->pc = 0x2bf46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23000));
    // 0x2bf470: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bf470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bf474: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2bf474u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf478: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bf478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bf47c: 0x24846460  addiu       $a0, $a0, 0x6460
    ctx->pc = 0x2bf47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25696));
    // 0x2bf480: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bf480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bf484: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x2bf484u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bf488: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2bf488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf48c: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x2bf48cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bf490: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2bf490u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf494: 0x27aa0004  addiu       $t2, $sp, 0x4
    ctx->pc = 0x2bf494u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2bf498: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bf498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf49c: 0x24a558a0  addiu       $a1, $a1, 0x58A0
    ctx->pc = 0x2bf49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22688));
    // 0x2bf4a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2bf4a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf4a4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2bf4a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf4a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BF4A8u;
    SET_GPR_U32(ctx, 31, 0x2BF4B0u);
    ctx->pc = 0x2BF4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF4A8u;
    // 0x2bf4ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BF4A8u, 0x2BF4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF4B0u;
label_2bf4b0:
    // 0x2bf4b0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2bf4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2bf4b4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BF4B4u;
    {
        const bool branch_taken_0x2bf4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF4B4u;
        // 0x2bf4b8: 0xaf8304a0  sw          $v1, 0x4A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf4b4) {
            ctx->pc = 0x2BF4ECu;
            goto label_2bf4ec;
        }
    }
    ctx->pc = 0x2BF4BCu;
    // 0x2bf4bc: 0x3c120017  lui         $s2, 0x17
    ctx->pc = 0x2bf4bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)23 << 16));
    // 0x2bf4c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2bf4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf4c4: 0x0  nop
    ctx->pc = 0x2bf4c4u;
    // NOP
label_2bf4c8:
    // 0x2bf4c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bf4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf4cc: 0x264558c8  addiu       $a1, $s2, 0x58C8
    ctx->pc = 0x2bf4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 22728));
    // 0x2bf4d0: 0x26a66460  addiu       $a2, $s5, 0x6460
    ctx->pc = 0x2bf4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 25696));
    // 0x2bf4d4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2bf4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2bf4d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2bf4d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf4dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BF4DCu;
    SET_GPR_U32(ctx, 31, 0x2BF4E4u);
    ctx->pc = 0x2BF4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF4DCu;
    // 0x2bf4e0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BF4DCu, 0x2BF4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF4E4u;
label_2bf4e4:
    // 0x2bf4e4: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BF4E4u;
    {
        const bool branch_taken_0x2bf4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF4E4u;
        // 0x2bf4e8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf4e4) {
            ctx->pc = 0x2BF4C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bf4c8;
        }
    }
    ctx->pc = 0x2BF4ECu;
label_2bf4ec:
    // 0x2bf4ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bf4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf4f0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2bf4f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf4f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bf4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf4f8: 0xc0afc58  jal         func_2BF160
    ctx->pc = 0x2BF4F8u;
    SET_GPR_U32(ctx, 31, 0x2BF500u);
    ctx->pc = 0x2BF4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF4F8u;
    // 0x2bf4fc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF160u, 0x2BF4F8u, 0x2BF500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF500u;
label_2bf500:
    // 0x2bf500: 0x93820484  lbu         $v0, 0x484($gp)
    ctx->pc = 0x2bf500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
    // 0x2bf504: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2bf504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2bf508: 0x246359e8  addiu       $v1, $v1, 0x59E8
    ctx->pc = 0x2bf508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23016));
    // 0x2bf50c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2bf50cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bf510: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2bf510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2bf514: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2bf514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bf518: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BF518u;
    {
        const bool branch_taken_0x2bf518 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF518u;
        // 0x2bf51c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf518) {
            ctx->pc = 0x2BF528u;
            goto label_2bf528;
        }
    }
    ctx->pc = 0x2BF520u;
    // 0x2bf520: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BF520u;
    {
        const bool branch_taken_0x2bf520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF520u;
        // 0x2bf524: 0xaf9004a8  sw          $s0, 0x4A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1192), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf520) {
            ctx->pc = 0x2BF53Cu;
            goto label_2bf53c;
        }
    }
    ctx->pc = 0x2BF528u;
label_2bf528:
    // 0x2bf528: 0x244259f8  addiu       $v0, $v0, 0x59F8
    ctx->pc = 0x2bf528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23032));
    // 0x2bf52c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2bf52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2bf530: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2bf530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf534: 0x52230001  beql        $s1, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BF534u;
    {
        const bool branch_taken_0x2bf534 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2bf534) {
            ctx->pc = 0x2BF538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF534u;
            // 0x2bf538: 0xaf9004a4  sw          $s0, 0x4A4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 1188), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF53Cu;
            goto label_2bf53c;
        }
    }
    ctx->pc = 0x2BF53Cu;
label_2bf53c:
    // 0x2bf53c: 0x8f820488  lw          $v0, 0x488($gp)
    ctx->pc = 0x2bf53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1160)));
    // 0x2bf540: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2BF540u;
    {
        const bool branch_taken_0x2bf540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BF544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF540u;
        // 0x2bf544: 0x9782049a  lhu         $v0, 0x49A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 1178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf540) {
            ctx->pc = 0x2BF598u;
            goto label_2bf598;
        }
    }
    ctx->pc = 0x2BF548u;
    // 0x2bf548: 0x3c027952  lui         $v0, 0x7952
    ctx->pc = 0x2bf548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31058 << 16));
    // 0x2bf54c: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x2bf54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x2bf550: 0x16220011  bne         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2BF550u;
    {
        const bool branch_taken_0x2bf550 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BF554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF550u;
        // 0x2bf554: 0x9782049a  lhu         $v0, 0x49A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 1178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf550) {
            ctx->pc = 0x2BF598u;
            goto label_2bf598;
        }
    }
    ctx->pc = 0x2BF558u;
    // 0x2bf558: 0x8f8604a8  lw          $a2, 0x4A8($gp)
    ctx->pc = 0x2bf558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1192)));
    // 0x2bf55c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bf55cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bf560: 0x8f8304a4  lw          $v1, 0x4A4($gp)
    ctx->pc = 0x2bf560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1188)));
    // 0x2bf564: 0x24a5ddd8  addiu       $a1, $a1, -0x2228
    ctx->pc = 0x2bf564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958552));
    // 0x2bf568: 0x8f8204a0  lw          $v0, 0x4A0($gp)
    ctx->pc = 0x2bf568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1184)));
    // 0x2bf56c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bf56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf570: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2bf570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2bf574: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BF574u;
    SET_GPR_U32(ctx, 31, 0x2BF57Cu);
    ctx->pc = 0x2BF578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF574u;
    // 0x2bf578: 0x463023  subu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BF574u, 0x2BF57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF57Cu;
label_2bf57c:
    // 0x2bf57c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bf57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bf580: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2bf580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf584: 0x24a5ddf8  addiu       $a1, $a1, -0x2208
    ctx->pc = 0x2bf584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958584));
    // 0x2bf588: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BF588u;
    SET_GPR_U32(ctx, 31, 0x2BF590u);
    ctx->pc = 0x2BF58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF588u;
    // 0x2bf58c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BF588u, 0x2BF590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF590u;
label_2bf590:
    // 0x2bf590: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2BF590u;
    {
        const bool branch_taken_0x2bf590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF590u;
        // 0x2bf594: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf590) {
            ctx->pc = 0x2BF654u;
            goto label_2bf654;
        }
    }
    ctx->pc = 0x2BF598u;
label_2bf598:
    // 0x2bf598: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2BF598u;
    {
        const bool branch_taken_0x2bf598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF598u;
        // 0x2bf59c: 0x93820484  lbu         $v0, 0x484($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf598) {
            ctx->pc = 0x2BF630u;
            goto label_2bf630;
        }
    }
    ctx->pc = 0x2BF5A0u;
    // 0x2bf5a0: 0x27c459d8  addiu       $a0, $fp, 0x59D8
    ctx->pc = 0x2bf5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 23000));
    // 0x2bf5a4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2bf5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2bf5a8: 0x26e558a0  addiu       $a1, $s7, 0x58A0
    ctx->pc = 0x2bf5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 22688));
    // 0x2bf5ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2bf5acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bf5b0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x2bf5b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf5b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2bf5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bf5b8: 0x24636470  addiu       $v1, $v1, 0x6470
    ctx->pc = 0x2bf5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25712));
    // 0x2bf5bc: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x2bf5bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf5c0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2bf5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf5c4: 0x27aa0004  addiu       $t2, $sp, 0x4
    ctx->pc = 0x2bf5c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2bf5c8: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x2bf5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bf5cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bf5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf5d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2bf5d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf5d4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2bf5d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf5d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BF5D8u;
    SET_GPR_U32(ctx, 31, 0x2BF5E0u);
    ctx->pc = 0x2BF5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF5D8u;
    // 0x2bf5dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BF5D8u, 0x2BF5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF5E0u;
label_2bf5e0:
    // 0x2bf5e0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BF5E0u;
    {
        const bool branch_taken_0x2bf5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BF5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF5E0u;
        // 0x2bf5e4: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf5e0) {
            ctx->pc = 0x2BF618u;
            goto label_2bf618;
        }
    }
    ctx->pc = 0x2BF5E8u;
    // 0x2bf5e8: 0x3c120017  lui         $s2, 0x17
    ctx->pc = 0x2bf5e8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)23 << 16));
    // 0x2bf5ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2bf5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2bf5f0:
    // 0x2bf5f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bf5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf5f4: 0x264558c8  addiu       $a1, $s2, 0x58C8
    ctx->pc = 0x2bf5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 22728));
    // 0x2bf5f8: 0x26666470  addiu       $a2, $s3, 0x6470
    ctx->pc = 0x2bf5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 25712));
    // 0x2bf5fc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2bf5fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2bf600: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2bf600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BF604u;
    SET_GPR_U32(ctx, 31, 0x2BF60Cu);
    ctx->pc = 0x2BF608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF604u;
    // 0x2bf608: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BF604u, 0x2BF60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF60Cu;
label_2bf60c:
    // 0x2bf60c: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BF60Cu;
    {
        const bool branch_taken_0x2bf60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF60Cu;
        // 0x2bf610: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf60c) {
            ctx->pc = 0x2BF5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bf5f0;
        }
    }
    ctx->pc = 0x2BF614u;
    // 0x2bf614: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x2bf614u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_2bf618:
    // 0x2bf618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bf618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf61c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bf61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf620: 0xc0afc58  jal         func_2BF160
    ctx->pc = 0x2BF620u;
    SET_GPR_U32(ctx, 31, 0x2BF628u);
    ctx->pc = 0x2BF624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF620u;
    // 0x2bf624: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF160u, 0x2BF620u, 0x2BF628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF628u;
label_2bf628:
    // 0x2bf628: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BF628u;
    {
        const bool branch_taken_0x2bf628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF628u;
        // 0x2bf62c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf628) {
            ctx->pc = 0x2BF654u;
            goto label_2bf654;
        }
    }
    ctx->pc = 0x2BF630u;
label_2bf630:
    // 0x2bf630: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2bf630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2bf634: 0x2446de00  addiu       $a2, $v0, -0x2200
    ctx->pc = 0x2bf634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958592));
    // 0x2bf638: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2bf638u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90DE00u));
    // 0x2bf63c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2bf63cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90DE01u));
    // 0x2bf640: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x2bf640u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90DE02u));
    // 0x2bf644: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x2bf644u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bf648: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x2bf648u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2bf64c: 0xa2850002  sb          $a1, 0x2($s4)
    ctx->pc = 0x2bf64cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2bf650: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2bf650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2bf654:
    // 0x2bf654: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2bf654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2bf658: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2bf658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2bf65c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2bf65cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2bf660: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2bf660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2bf664: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2bf664u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bf668: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2bf668u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bf66c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2bf66cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bf670: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2bf670u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bf674: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bf674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bf678: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF678u;
        // 0x2bf67c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF680u;
}
