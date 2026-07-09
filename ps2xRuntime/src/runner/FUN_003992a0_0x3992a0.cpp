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

// Function: FUN_003992a0
// Address: 0x3992a0 - 0x39931c
void FUN_003992a0_0x3992a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003992a0_0x3992a0");
#endif

    switch (ctx->pc) {
        case 0x3992a0u: goto label_3992a0;
        case 0x3992a4u: goto label_3992a4;
        case 0x3992a8u: goto label_3992a8;
        case 0x3992acu: goto label_3992ac;
        case 0x3992b0u: goto label_3992b0;
        case 0x3992b4u: goto label_3992b4;
        case 0x3992b8u: goto label_3992b8;
        case 0x3992bcu: goto label_3992bc;
        case 0x3992c0u: goto label_3992c0;
        case 0x3992c4u: goto label_3992c4;
        case 0x3992c8u: goto label_3992c8;
        case 0x3992ccu: goto label_3992cc;
        case 0x3992d0u: goto label_3992d0;
        case 0x3992d4u: goto label_3992d4;
        case 0x3992d8u: goto label_3992d8;
        case 0x3992dcu: goto label_3992dc;
        case 0x3992e0u: goto label_3992e0;
        case 0x3992e4u: goto label_3992e4;
        case 0x3992e8u: goto label_3992e8;
        case 0x3992ecu: goto label_3992ec;
        case 0x3992f0u: goto label_3992f0;
        case 0x3992f4u: goto label_3992f4;
        case 0x3992f8u: goto label_3992f8;
        case 0x3992fcu: goto label_3992fc;
        case 0x399300u: goto label_399300;
        case 0x399304u: goto label_399304;
        case 0x399308u: goto label_399308;
        case 0x39930cu: goto label_39930c;
        case 0x399310u: goto label_399310;
        case 0x399314u: goto label_399314;
        case 0x399318u: goto label_399318;
        default: break;
    }

    ctx->pc = 0x3992a0u;

label_3992a0:
    // 0x3992a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3992a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3992a4:
    // 0x3992a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3992a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3992a8:
    // 0x3992a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3992a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3992ac:
    // 0x3992ac: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3992b0:
    if (ctx->pc == 0x3992B0u) {
        ctx->pc = 0x3992B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992ACu;
        // 0x3992b0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992B4u;
        goto label_3992b4;
    }
    ctx->pc = 0x3992ACu;
    {
        const bool branch_taken_0x3992ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3992B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992ACu;
        // 0x3992b0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3992ac) {
            ctx->pc = 0x399304u;
            goto label_399304;
        }
    }
    ctx->pc = 0x3992B4u;
label_3992b4:
    // 0x3992b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3992b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3992b8:
    // 0x3992b8: 0xc0e94b8  jal         func_3A52E0
label_3992bc:
    if (ctx->pc == 0x3992BCu) {
        ctx->pc = 0x3992BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992B8u;
        // 0x3992bc: 0x8f9036b8  lw          $s0, 0x36B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992C0u;
        goto label_3992c0;
    }
    ctx->pc = 0x3992B8u;
    SET_GPR_U32(ctx, 31, 0x3992C0u);
    ctx->pc = 0x3992BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3992B8u;
    // 0x3992bc: 0x8f9036b8  lw          $s0, 0x36B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3992B8u, 0x3992C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3992C0u;
label_3992c0:
    // 0x3992c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3992c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3992c4:
    // 0x3992c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3992c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3992c8:
    // 0x3992c8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3992c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3992cc:
    // 0x3992cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3992ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3992d0:
    // 0x3992d0: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3992d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3992d4:
    // 0x3992d4: 0x24090018  addiu       $t1, $zero, 0x18
    ctx->pc = 0x3992d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3992d8:
    // 0x3992d8: 0x8c4a001c  lw          $t2, 0x1C($v0)
    ctx->pc = 0x3992d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3992dc:
    // 0x3992dc: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x3992dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_3992e0:
    // 0x3992e0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3992e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3992e4:
    // 0x3992e4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3992e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3992e8:
    // 0x3992e8: 0x40f809  jalr        $v0
label_3992ec:
    if (ctx->pc == 0x3992ECu) {
        ctx->pc = 0x3992ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992E8u;
        // 0x3992ec: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992F0u;
        goto label_3992f0;
    }
    ctx->pc = 0x3992E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3992F0u);
        ctx->pc = 0x3992ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992E8u;
        // 0x3992ec: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3992E8u, 0x3992F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3992F0u;
label_3992f0:
    // 0x3992f0: 0xc0e9520  jal         func_3A5480
label_3992f4:
    if (ctx->pc == 0x3992F4u) {
        ctx->pc = 0x3992F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992F0u;
        // 0x3992f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992F8u;
        goto label_3992f8;
    }
    ctx->pc = 0x3992F0u;
    SET_GPR_U32(ctx, 31, 0x3992F8u);
    ctx->pc = 0x3992F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3992F0u;
    // 0x3992f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3992F0u, 0x3992F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3992F8u;
label_3992f8:
    // 0x3992f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3992f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3992fc:
    // 0x3992fc: 0x10000003  b           . + 4 + (0x3 << 2)
label_399300:
    if (ctx->pc == 0x399300u) {
        ctx->pc = 0x399300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992FCu;
        // 0x399300: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399304u;
        goto label_399304;
    }
    ctx->pc = 0x3992FCu;
    {
        const bool branch_taken_0x3992fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992FCu;
        // 0x399300: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3992fc) {
            ctx->pc = 0x39930Cu;
            goto label_39930c;
        }
    }
    ctx->pc = 0x399304u;
label_399304:
    // 0x399304: 0xc0e94f0  jal         func_3A53C0
label_399308:
    if (ctx->pc == 0x399308u) {
        ctx->pc = 0x39930Cu;
        goto label_39930c;
    }
    ctx->pc = 0x399304u;
    SET_GPR_U32(ctx, 31, 0x39930Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399304u, 0x39930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39930Cu;
label_39930c:
    // 0x39930c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39930cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_399310:
    // 0x399310: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x399310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_399314:
    // 0x399314: 0x3e00008  jr          $ra
label_399318:
    if (ctx->pc == 0x399318u) {
        ctx->pc = 0x399318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399314u;
        // 0x399318: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39931Cu;
        goto label_fallthrough_0x399314;
    }
    ctx->pc = 0x399314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399314u;
        // 0x399318: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x399314:
    ctx->pc = 0x39931Cu;
}
