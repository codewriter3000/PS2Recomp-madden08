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

// Function: sub_001904E8
// Address: 0x1904e8 - 0x1905a0
void sub_001904E8_0x1904e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001904E8_0x1904e8");
#endif

    switch (ctx->pc) {
        case 0x190518u: goto label_190518;
        case 0x190534u: goto label_190534;
        case 0x19054cu: goto label_19054c;
        case 0x190564u: goto label_190564;
        case 0x190584u: goto label_190584;
        default: break;
    }

    ctx->pc = 0x1904e8u;

    // 0x1904e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1904e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1904ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1904ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1904f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1904f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1904f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1904f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1904f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1904f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1904fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1904fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190500: 0x8f84d6c0  lw          $a0, -0x2940($gp)
    ctx->pc = 0x190500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190504: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x190504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x190508: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x190508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19050c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x19050cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x190510: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x190510u;
    SET_GPR_U32(ctx, 31, 0x190518u);
    ctx->pc = 0x190514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190510u;
    // 0x190514: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x190510u, 0x190518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190518u;
label_190518:
    // 0x190518: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x190518u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19051c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19051cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190520: 0x8f86d6c0  lw          $a2, -0x2940($gp)
    ctx->pc = 0x190520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190524: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x190524u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190528: 0x24a54290  addiu       $a1, $a1, 0x4290
    ctx->pc = 0x190528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17040));
    // 0x19052c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19052Cu;
    SET_GPR_U32(ctx, 31, 0x190534u);
    ctx->pc = 0x190530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19052Cu;
    // 0x190530: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19052Cu, 0x190534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190534u;
label_190534:
    // 0x190534: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x190534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x190538: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19053c: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x19053cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x190540: 0x24a542c8  addiu       $a1, $a1, 0x42C8
    ctx->pc = 0x190540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17096));
    // 0x190544: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190544u;
    SET_GPR_U32(ctx, 31, 0x19054Cu);
    ctx->pc = 0x190548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190544u;
    // 0x190548: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190544u, 0x19054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19054Cu;
label_19054c:
    // 0x19054c: 0x8f84d6c0  lw          $a0, -0x2940($gp)
    ctx->pc = 0x19054cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190550: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x190550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
    // 0x190554: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x190554u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x190558: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x190558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19055c: 0xc193d26  jal         func_64F498
    ctx->pc = 0x19055Cu;
    SET_GPR_U32(ctx, 31, 0x190564u);
    ctx->pc = 0x190560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19055Cu;
    // 0x190560: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F498u, 0x19055Cu, 0x190564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190564u;
label_190564:
    // 0x190564: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x190564u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190568: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19056c: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x19056cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x190570: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x190570u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190574: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x190574u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190578: 0x24a542f0  addiu       $a1, $a1, 0x42F0
    ctx->pc = 0x190578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17136));
    // 0x19057c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19057Cu;
    SET_GPR_U32(ctx, 31, 0x190584u);
    ctx->pc = 0x190580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19057Cu;
    // 0x190580: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19057Cu, 0x190584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190584u;
label_190584:
    // 0x190584: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x190584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190588: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x190588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19058c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19058cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x190590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190594: 0x3e00008  jr          $ra
    ctx->pc = 0x190594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190594u;
        // 0x190598: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19059Cu;
    // 0x19059c: 0x0  nop
    ctx->pc = 0x19059cu;
    // NOP
}
