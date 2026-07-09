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

// Function: sub_004ED7B0
// Address: 0x4ed7b0 - 0x4edb30
void sub_004ED7B0_0x4ed7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004ED7B0_0x4ed7b0");
#endif

    switch (ctx->pc) {
        case 0x4ed7c4u: goto label_4ed7c4;
        case 0x4ed838u: goto label_4ed838;
        case 0x4ed848u: goto label_4ed848;
        case 0x4ed86cu: goto label_4ed86c;
        case 0x4ed888u: goto label_4ed888;
        case 0x4ed890u: goto label_4ed890;
        case 0x4ed8a8u: goto label_4ed8a8;
        case 0x4ed8c4u: goto label_4ed8c4;
        case 0x4ed900u: goto label_4ed900;
        case 0x4ed910u: goto label_4ed910;
        case 0x4ed92cu: goto label_4ed92c;
        case 0x4ed95cu: goto label_4ed95c;
        case 0x4ed968u: goto label_4ed968;
        case 0x4ed98cu: goto label_4ed98c;
        case 0x4ed998u: goto label_4ed998;
        case 0x4ed9a0u: goto label_4ed9a0;
        case 0x4ed9acu: goto label_4ed9ac;
        case 0x4ed9c0u: goto label_4ed9c0;
        case 0x4eda20u: goto label_4eda20;
        case 0x4eda38u: goto label_4eda38;
        case 0x4eda40u: goto label_4eda40;
        case 0x4eda74u: goto label_4eda74;
        case 0x4eda84u: goto label_4eda84;
        case 0x4edac8u: goto label_4edac8;
        case 0x4edb10u: goto label_4edb10;
        case 0x4edb1cu: goto label_4edb1c;
        default: break;
    }

    ctx->pc = 0x4ed7b0u;

label_4ed7b0:
    // 0x4ed7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ed7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ed7b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ed7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ed7b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ed7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ed7bc: 0xc187908  jal         func_61E420
    ctx->pc = 0x4ED7BCu;
    SET_GPR_U32(ctx, 31, 0x4ED7C4u);
    ctx->pc = 0x4ED7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED7BCu;
    // 0x4ed7c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x4ED7BCu, 0x4ED7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED7C4u;
label_4ed7c4:
    // 0x4ed7c4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4ED7C4u;
    {
        const bool branch_taken_0x4ed7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ed7c4) {
            ctx->pc = 0x4ED7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED7C4u;
            // 0x4ed7c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED7E0u;
            goto label_4ed7e0;
        }
    }
    ctx->pc = 0x4ED7CCu;
    // 0x4ed7cc: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x4ed7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4ed7d0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4ed7d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ed7d4: 0x38420036  xori        $v0, $v0, 0x36
    ctx->pc = 0x4ed7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)54);
    // 0x4ed7d8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x4ed7d8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4ed7dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4ed7dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4ed7e0:
    // 0x4ed7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ed7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ed7e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ed7e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ed7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4ED7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ED7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED7E8u;
        // 0x4ed7ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ED7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ED7F0u;
    // 0x4ed7f0: 0xa0800150  sb          $zero, 0x150($a0)
    ctx->pc = 0x4ed7f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 336), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ed7f4: 0x24850150  addiu       $a1, $a0, 0x150
    ctx->pc = 0x4ed7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4ed7f8: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4ed7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4ed7fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ed7fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed800: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x4ed800u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4ed804: 0xa0a00002  sb          $zero, 0x2($a1)
    ctx->pc = 0x4ed804u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ed808: 0x3e00008  jr          $ra
    ctx->pc = 0x4ED808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ED80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED808u;
        // 0x4ed80c: 0xa0a40001  sb          $a0, 0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ED808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ED810u;
    // 0x4ed810: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4ed810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4ed814: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ed814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ed818: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ed818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ed81c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ed81cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed820: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ed820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ed824: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ed824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ed828: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ed828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ed82c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4ed82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4ed830: 0xc13b5ec  jal         func_4ED7B0
    ctx->pc = 0x4ED830u;
    SET_GPR_U32(ctx, 31, 0x4ED838u);
    ctx->pc = 0x4ED834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED830u;
    // 0x4ed834: 0x26530150  addiu       $s3, $s2, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7B0u;
    goto label_4ed7b0;
    ctx->pc = 0x4ED838u;
label_4ed838:
    // 0x4ed838: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x4ED838u;
    {
        const bool branch_taken_0x4ed838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ed838) {
            ctx->pc = 0x4ED83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED838u;
            // 0x4ed83c: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED898u;
            goto label_4ed898;
        }
    }
    ctx->pc = 0x4ED840u;
    // 0x4ed840: 0xc147480  jal         func_51D200
    ctx->pc = 0x4ED840u;
    SET_GPR_U32(ctx, 31, 0x4ED848u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4ED840u, 0x4ED848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED848u;
label_4ed848:
    // 0x4ed848: 0x56420013  bnel        $s2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4ED848u;
    {
        const bool branch_taken_0x4ed848 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ed848) {
            ctx->pc = 0x4ED84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED848u;
            // 0x4ed84c: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED898u;
            goto label_4ed898;
        }
    }
    ctx->pc = 0x4ED850u;
    // 0x4ed850: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x4ed850u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4ed854: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4ED854u;
    {
        const bool branch_taken_0x4ed854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ed854) {
            ctx->pc = 0x4ED858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED854u;
            // 0x4ed858: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED898u;
            goto label_4ed898;
        }
    }
    ctx->pc = 0x4ED85Cu;
    // 0x4ed85c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ed85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ed860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed864: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4ED864u;
    SET_GPR_U32(ctx, 31, 0x4ED86Cu);
    ctx->pc = 0x4ED868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED864u;
    // 0x4ed868: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4ED864u, 0x4ED86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED86Cu;
label_4ed86c:
    // 0x4ed86c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ed86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ed870: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4ed870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4ed874: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4ed874u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ed878: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4ed878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed87c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ed87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed880: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4ED880u;
    SET_GPR_U32(ctx, 31, 0x4ED888u);
    ctx->pc = 0x4ED884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED880u;
    // 0x4ed884: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4ED880u, 0x4ED888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED888u;
label_4ed888:
    // 0x4ed888: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4ED888u;
    SET_GPR_U32(ctx, 31, 0x4ED890u);
    ctx->pc = 0x4ED88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED888u;
    // 0x4ed88c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4ED888u, 0x4ED890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED890u;
label_4ed890:
    // 0x4ed890: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x4ED890u;
    {
        const bool branch_taken_0x4ed890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED890u;
        // 0x4ed894: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed890) {
            ctx->pc = 0x4EDAD4u;
            goto label_4edad4;
        }
    }
    ctx->pc = 0x4ED898u;
label_4ed898:
    // 0x4ed898: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4ED898u;
    {
        const bool branch_taken_0x4ed898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ed898) {
            ctx->pc = 0x4ED984u;
            goto label_4ed984;
        }
    }
    ctx->pc = 0x4ED8A0u;
    // 0x4ed8a0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4ED8A0u;
    SET_GPR_U32(ctx, 31, 0x4ED8A8u);
    ctx->pc = 0x4ED8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED8A0u;
    // 0x4ed8a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4ED8A0u, 0x4ED8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED8A8u;
label_4ed8a8:
    // 0x4ed8a8: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x4ed8a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4ed8ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4ED8ACu;
    {
        const bool branch_taken_0x4ed8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED8ACu;
        // 0x4ed8b0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed8ac) {
            ctx->pc = 0x4ED8B8u;
            goto label_4ed8b8;
        }
    }
    ctx->pc = 0x4ED8B4u;
    // 0x4ed8b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ed8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ed8b8:
    // 0x4ed8b8: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4ed8b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4ed8bc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4ED8BCu;
    SET_GPR_U32(ctx, 31, 0x4ED8C4u);
    ctx->pc = 0x4ED8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED8BCu;
    // 0x4ed8c0: 0xa24303fc  sb          $v1, 0x3FC($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4ED8BCu, 0x4ED8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED8C4u;
label_4ed8c4:
    // 0x4ed8c4: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4ed8c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ed8c8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4ED8C8u;
    {
        const bool branch_taken_0x4ed8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED8C8u;
        // 0x4ed8cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed8c8) {
            ctx->pc = 0x4ED8D4u;
            goto label_4ed8d4;
        }
    }
    ctx->pc = 0x4ED8D0u;
    // 0x4ed8d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ed8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4ed8d4:
    // 0x4ed8d4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4ed8d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ed8d8: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4ed8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4ed8dc: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4ed8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4ed8e0: 0x24070029  addiu       $a3, $zero, 0x29
    ctx->pc = 0x4ed8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4ed8e4: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4ed8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4ed8e8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4ed8e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed8ec: 0xa25403fe  sb          $s4, 0x3FE($s2)
    ctx->pc = 0x4ed8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 20));
    // 0x4ed8f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ed8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ed8f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ed8f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ed8f8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4ED8F8u;
    SET_GPR_U32(ctx, 31, 0x4ED900u);
    ctx->pc = 0x4ED8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED8F8u;
    // 0x4ed8fc: 0xa24203fd  sb          $v0, 0x3FD($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4ED8F8u, 0x4ED900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED900u;
label_4ed900:
    // 0x4ed900: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x4ed900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4ed904: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x4ed904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4ed908: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4ED908u;
    SET_GPR_U32(ctx, 31, 0x4ED910u);
    ctx->pc = 0x4ED90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED908u;
    // 0x4ed90c: 0x8e45032c  lw          $a1, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4ED908u, 0x4ED910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED910u;
label_4ed910:
    // 0x4ed910: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4ED910u;
    {
        const bool branch_taken_0x4ed910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED910u;
        // 0x4ed914: 0x24060029  addiu       $a2, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed910) {
            ctx->pc = 0x4ED968u;
            goto label_4ed968;
        }
    }
    ctx->pc = 0x4ED918u;
    // 0x4ed918: 0x8e51032c  lw          $s1, 0x32C($s2)
    ctx->pc = 0x4ed918u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4ed91c: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x4ed91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4ed920: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4ed920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed924: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4ED924u;
    SET_GPR_U32(ctx, 31, 0x4ED92Cu);
    ctx->pc = 0x4ED928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED924u;
    // 0x4ed928: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4ED924u, 0x4ED92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED92Cu;
label_4ed92c:
    // 0x4ed92c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ed92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ed930: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ed930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ed934: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4ed934u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ed938: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4ed938u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4ed93c: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4ed93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4ed940: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4ed940u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4ed944: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ed944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ed948: 0x0  nop
    ctx->pc = 0x4ed948u;
    // NOP
    // 0x4ed94c: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x4ed94cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x4ed950: 0x918021  addu        $s0, $a0, $s1
    ctx->pc = 0x4ed950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x4ed954: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4ED954u;
    SET_GPR_U32(ctx, 31, 0x4ED95Cu);
    ctx->pc = 0x4ED958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED954u;
    // 0x4ed958: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4ED954u, 0x4ED95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED95Cu;
label_4ed95c:
    // 0x4ed95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ed95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed960: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4ED960u;
    SET_GPR_U32(ctx, 31, 0x4ED968u);
    ctx->pc = 0x4ED964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED960u;
    // 0x4ed964: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4ED960u, 0x4ED968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED968u;
label_4ed968:
    // 0x4ed968: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4ed968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4ed96c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4ed96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ed970: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4ed970u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ed974: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ed974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ed978: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4ed978u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4ed97c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x4ED97Cu;
    {
        const bool branch_taken_0x4ed97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ED980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED97Cu;
        // 0x4ed980: 0xa2740000  sb          $s4, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed97c) {
            ctx->pc = 0x4EDAD0u;
            goto label_4edad0;
        }
    }
    ctx->pc = 0x4ED984u;
label_4ed984:
    // 0x4ed984: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4ED984u;
    SET_GPR_U32(ctx, 31, 0x4ED98Cu);
    ctx->pc = 0x4ED988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED984u;
    // 0x4ed988: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4ED984u, 0x4ED98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED98Cu;
label_4ed98c:
    // 0x4ed98c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4ed98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ed990: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4ED990u;
    SET_GPR_U32(ctx, 31, 0x4ED998u);
    ctx->pc = 0x4ED994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED990u;
    // 0x4ed994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4ED990u, 0x4ED998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED998u;
label_4ed998:
    // 0x4ed998: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4ED998u;
    SET_GPR_U32(ctx, 31, 0x4ED9A0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4ED998u, 0x4ED9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED9A0u;
label_4ed9a0:
    // 0x4ed9a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ed9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ed9a4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4ED9A4u;
    SET_GPR_U32(ctx, 31, 0x4ED9ACu);
    ctx->pc = 0x4ED9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ED9A4u;
    // 0x4ed9a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4ED9A4u, 0x4ED9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED9ACu;
label_4ed9ac:
    // 0x4ed9ac: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4ed9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4ed9b0: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4ED9B0u;
    {
        const bool branch_taken_0x4ed9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ed9b0) {
            ctx->pc = 0x4ED9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED9B0u;
            // 0x4ed9b4: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED9F0u;
            goto label_4ed9f0;
        }
    }
    ctx->pc = 0x4ED9B8u;
    // 0x4ed9b8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4ED9B8u;
    SET_GPR_U32(ctx, 31, 0x4ED9C0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4ED9B8u, 0x4ED9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ED9C0u;
label_4ed9c0:
    // 0x4ed9c0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ed9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ed9c4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ed9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ed9c8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ed9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ed9cc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4ed9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4ed9d0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4ed9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4ed9d4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4ed9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ed9d8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4ed9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ed9dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ed9dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ed9e0: 0x0  nop
    ctx->pc = 0x4ed9e0u;
    // NOP
    // 0x4ed9e4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4ED9E4u;
    {
        const bool branch_taken_0x4ed9e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ed9e4) {
            ctx->pc = 0x4ED9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED9E4u;
            // 0x4ed9e8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ED9ECu;
            goto label_4ed9ec;
        }
    }
    ctx->pc = 0x4ED9ECu;
label_4ed9ec:
    // 0x4ed9ec: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4ed9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4ed9f0:
    // 0x4ed9f0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4ed9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4ed9f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4ED9F4u;
    {
        const bool branch_taken_0x4ed9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ED9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ED9F4u;
        // 0x4ed9f8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ed9f4) {
            ctx->pc = 0x4EDA04u;
            goto label_4eda04;
        }
    }
    ctx->pc = 0x4ED9FCu;
    // 0x4ed9fc: 0x52000035  beql        $s0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x4ED9FCu;
    {
        const bool branch_taken_0x4ed9fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ed9fc) {
            ctx->pc = 0x4EDA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ED9FCu;
            // 0x4eda00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EDAD4u;
            goto label_4edad4;
        }
    }
    ctx->pc = 0x4EDA04u;
label_4eda04:
    // 0x4eda04: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4eda04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4eda08: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4eda08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4eda0c: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x4eda0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4eda10: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4EDA10u;
    {
        const bool branch_taken_0x4eda10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eda10) {
            ctx->pc = 0x4EDA7Cu;
            goto label_4eda7c;
        }
    }
    ctx->pc = 0x4EDA18u;
    // 0x4eda18: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EDA18u;
    SET_GPR_U32(ctx, 31, 0x4EDA20u);
    ctx->pc = 0x4EDA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDA18u;
    // 0x4eda1c: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EDA18u, 0x4EDA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDA20u;
label_4eda20:
    // 0x4eda20: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4eda20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4eda24: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x4eda24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4eda28: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4EDA28u;
    {
        const bool branch_taken_0x4eda28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4eda28) {
            ctx->pc = 0x4EDA7Cu;
            goto label_4eda7c;
        }
    }
    ctx->pc = 0x4EDA30u;
    // 0x4eda30: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EDA30u;
    SET_GPR_U32(ctx, 31, 0x4EDA38u);
    ctx->pc = 0x4EDA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDA30u;
    // 0x4eda34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EDA30u, 0x4EDA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDA38u;
label_4eda38:
    // 0x4eda38: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4EDA38u;
    SET_GPR_U32(ctx, 31, 0x4EDA40u);
    ctx->pc = 0x4EDA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDA38u;
    // 0x4eda3c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4EDA38u, 0x4EDA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDA40u;
label_4eda40:
    // 0x4eda40: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4eda40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4eda44: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EDA44u;
    {
        const bool branch_taken_0x4eda44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDA44u;
        // 0x4eda48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eda44) {
            ctx->pc = 0x4EDA50u;
            goto label_4eda50;
        }
    }
    ctx->pc = 0x4EDA4Cu;
    // 0x4eda4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4eda4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4eda50:
    // 0x4eda50: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4eda50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4eda54: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4eda54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eda58: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4eda58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4eda5c: 0x24070118  addiu       $a3, $zero, 0x118
    ctx->pc = 0x4eda5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x4eda60: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4eda60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4eda64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eda64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eda68: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eda68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eda6c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EDA6Cu;
    SET_GPR_U32(ctx, 31, 0x4EDA74u);
    ctx->pc = 0x4EDA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDA6Cu;
    // 0x4eda70: 0xa24203fc  sb          $v0, 0x3FC($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EDA6Cu, 0x4EDA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDA74u;
label_4eda74:
    // 0x4eda74: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4EDA74u;
    {
        const bool branch_taken_0x4eda74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDA74u;
        // 0x4eda78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eda74) {
            ctx->pc = 0x4EDAD4u;
            goto label_4edad4;
        }
    }
    ctx->pc = 0x4EDA7Cu;
label_4eda7c:
    // 0x4eda7c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EDA7Cu;
    SET_GPR_U32(ctx, 31, 0x4EDA84u);
    ctx->pc = 0x4EDA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDA7Cu;
    // 0x4eda80: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EDA7Cu, 0x4EDA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDA84u;
label_4eda84:
    // 0x4eda84: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4eda84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4eda88: 0x24030118  addiu       $v1, $zero, 0x118
    ctx->pc = 0x4eda88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x4eda8c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EDA8Cu;
    {
        const bool branch_taken_0x4eda8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4eda8c) {
            ctx->pc = 0x4EDA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EDA8Cu;
            // 0x4eda90: 0x8e4201c8  lw          $v0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EDAA0u;
            goto label_4edaa0;
        }
    }
    ctx->pc = 0x4EDA94u;
    // 0x4eda94: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x4EDA94u;
    {
        const bool branch_taken_0x4eda94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDA94u;
        // 0x4eda98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eda94) {
            ctx->pc = 0x4EDAD4u;
            goto label_4edad4;
        }
    }
    ctx->pc = 0x4EDA9Cu;
    // 0x4eda9c: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4eda9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
label_4edaa0:
    // 0x4edaa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4edaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4edaa4: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4edaa4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4edaa8: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4edaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4edaac: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4edaacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4edab0: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4edab0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4edab4: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x4edab4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4edab8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EDAB8u;
    {
        const bool branch_taken_0x4edab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDAB8u;
        // 0x4edabc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edab8) {
            ctx->pc = 0x4EDAD4u;
            goto label_4edad4;
        }
    }
    ctx->pc = 0x4EDAC0u;
    // 0x4edac0: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EDAC0u;
    SET_GPR_U32(ctx, 31, 0x4EDAC8u);
    ctx->pc = 0x4EDAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDAC0u;
    // 0x4edac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EDAC0u, 0x4EDAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDAC8u;
label_4edac8:
    // 0x4edac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EDAC8u;
    {
        const bool branch_taken_0x4edac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDAC8u;
        // 0x4edacc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4edac8) {
            ctx->pc = 0x4EDAD4u;
            goto label_4edad4;
        }
    }
    ctx->pc = 0x4EDAD0u;
label_4edad0:
    // 0x4edad0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4edad0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4edad4:
    // 0x4edad4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4edad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4edad8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4edad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4edadc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4edadcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4edae0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4edae0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4edae4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4edae4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4edae8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4edae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4edaec: 0x3e00008  jr          $ra
    ctx->pc = 0x4EDAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EDAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDAECu;
        // 0x4edaf0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EDAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EDAF4u;
    // 0x4edaf4: 0x0  nop
    ctx->pc = 0x4edaf4u;
    // NOP
    // 0x4edaf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4edaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4edafc: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x4edafcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4edb00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4edb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4edb04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4edb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4edb08: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4EDB08u;
    SET_GPR_U32(ctx, 31, 0x4EDB10u);
    ctx->pc = 0x4EDB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDB08u;
    // 0x4edb0c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4EDB08u, 0x4EDB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDB10u;
label_4edb10:
    // 0x4edb10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4edb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edb14: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EDB14u;
    SET_GPR_U32(ctx, 31, 0x4EDB1Cu);
    ctx->pc = 0x4EDB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDB14u;
    // 0x4edb18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EDB14u, 0x4EDB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDB1Cu;
label_4edb1c:
    // 0x4edb1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4edb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4edb20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4edb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4edb24: 0x3e00008  jr          $ra
    ctx->pc = 0x4EDB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EDB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDB24u;
        // 0x4edb28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EDB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EDB2Cu;
    // 0x4edb2c: 0x0  nop
    ctx->pc = 0x4edb2cu;
    // NOP
}
