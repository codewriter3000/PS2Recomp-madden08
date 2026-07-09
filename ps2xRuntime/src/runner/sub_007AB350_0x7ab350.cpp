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

// Function: sub_007AB350
// Address: 0x7ab350 - 0x7ab438
void sub_007AB350_0x7ab350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AB350_0x7ab350");
#endif

    switch (ctx->pc) {
        case 0x7ab370u: goto label_7ab370;
        case 0x7ab384u: goto label_7ab384;
        case 0x7ab38cu: goto label_7ab38c;
        case 0x7ab3b0u: goto label_7ab3b0;
        case 0x7ab3f8u: goto label_7ab3f8;
        default: break;
    }

    ctx->pc = 0x7ab350u;

    // 0x7ab350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ab350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ab354: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ab354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab358: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ab358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ab35c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ab35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab360: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ab360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ab364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ab368: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7AB368u;
    SET_GPR_U32(ctx, 31, 0x7AB370u);
    ctx->pc = 0x7AB36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB368u;
    // 0x7ab36c: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7AB368u, 0x7AB370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB370u;
label_7ab370:
    // 0x7ab370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ab370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ab374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab378: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ab378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab37c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7AB37Cu;
    SET_GPR_U32(ctx, 31, 0x7AB384u);
    ctx->pc = 0x7AB380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB37Cu;
    // 0x7ab380: 0xaf821a28  sw          $v0, 0x1A28($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6696), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7AB37Cu, 0x7AB384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB384u;
label_7ab384:
    // 0x7ab384: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7AB384u;
    SET_GPR_U32(ctx, 31, 0x7AB38Cu);
    ctx->pc = 0x7AB388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB384u;
    // 0x7ab388: 0xaf821a2c  sw          $v0, 0x1A2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6700), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7AB384u, 0x7AB38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB38Cu;
label_7ab38c:
    // 0x7ab38c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7ab38cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab390: 0xaf9058bc  sw          $s0, 0x58BC($gp)
    ctx->pc = 0x7ab390u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22716), GPR_U32(ctx, 16));
    // 0x7ab394: 0x8f821a28  lw          $v0, 0x1A28($gp)
    ctx->pc = 0x7ab394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6696)));
    // 0x7ab398: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7AB398u;
    {
        const bool branch_taken_0x7ab398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB398u;
        // 0x7ab39c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab398) {
            ctx->pc = 0x7AB420u;
            goto label_7ab420;
        }
    }
    ctx->pc = 0x7AB3A0u;
    // 0x7ab3a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ab3a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab3a4: 0x2447c608  addiu       $a3, $v0, -0x39F8
    ctx->pc = 0x7ab3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952456));
    // 0x7ab3a8: 0x27881a30  addiu       $t0, $gp, 0x1A30
    ctx->pc = 0x7ab3a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 6704));
    // 0x7ab3ac: 0x0  nop
    ctx->pc = 0x7ab3acu;
    // NOP
label_7ab3b0:
    // 0x7ab3b0: 0x8f831a28  lw          $v1, 0x1A28($gp)
    ctx->pc = 0x7ab3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6696)));
    // 0x7ab3b4: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x7ab3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7ab3b8: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x7ab3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ab3bc: 0xc82821  addu        $a1, $a2, $t0
    ctx->pc = 0x7ab3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x7ab3c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ab3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ab3c4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x7ab3c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x7ab3c8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7ab3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7ab3cc: 0x8f831a2c  lw          $v1, 0x1A2C($gp)
    ctx->pc = 0x7ab3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6700)));
    // 0x7ab3d0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x7ab3d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ab3d4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7ab3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7ab3d8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7ab3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7ab3dc: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x7ab3dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7ab3e0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7AB3E0u;
    {
        const bool branch_taken_0x7ab3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AB3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB3E0u;
        // 0x7ab3e4: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab3e0) {
            ctx->pc = 0x7AB3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab3b0;
        }
    }
    ctx->pc = 0x7AB3E8u;
    // 0x7ab3e8: 0xd0102a  slt         $v0, $a2, $s0
    ctx->pc = 0x7ab3e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7ab3ec: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7AB3ECu;
    {
        const bool branch_taken_0x7ab3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab3ec) {
            ctx->pc = 0x7AB3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB3ECu;
            // 0x7ab3f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB424u;
            goto label_7ab424;
        }
    }
    ctx->pc = 0x7AB3F4u;
    // 0x7ab3f4: 0x0  nop
    ctx->pc = 0x7ab3f4u;
    // NOP
label_7ab3f8:
    // 0x7ab3f8: 0x8f831a28  lw          $v1, 0x1A28($gp)
    ctx->pc = 0x7ab3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6696)));
    // 0x7ab3fc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x7ab3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7ab400: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ab400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ab404: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7ab404u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7ab408: 0x8f831a2c  lw          $v1, 0x1A2C($gp)
    ctx->pc = 0x7ab408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6700)));
    // 0x7ab40c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7ab40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7ab410: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7ab410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7ab414: 0xd0102a  slt         $v0, $a2, $s0
    ctx->pc = 0x7ab414u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7ab418: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7AB418u;
    {
        const bool branch_taken_0x7ab418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AB41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB418u;
        // 0x7ab41c: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab418) {
            ctx->pc = 0x7AB3F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab3f8;
        }
    }
    ctx->pc = 0x7AB420u;
label_7ab420:
    // 0x7ab420: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ab420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ab424:
    // 0x7ab424: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x7ab424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab42c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB42Cu;
        // 0x7ab430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB434u;
    // 0x7ab434: 0x0  nop
    ctx->pc = 0x7ab434u;
    // NOP
}
