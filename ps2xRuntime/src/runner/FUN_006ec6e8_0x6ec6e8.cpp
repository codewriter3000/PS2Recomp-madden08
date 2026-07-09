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

// Function: FUN_006ec6e8
// Address: 0x6ec6e8 - 0x6ec780
void FUN_006ec6e8_0x6ec6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ec6e8_0x6ec6e8");
#endif

    switch (ctx->pc) {
        case 0x6ec724u: goto label_6ec724;
        case 0x6ec730u: goto label_6ec730;
        case 0x6ec760u: goto label_6ec760;
        default: break;
    }

    ctx->pc = 0x6ec6e8u;

    // 0x6ec6e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ec6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ec6ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ec6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ec6f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ec6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ec6f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6ec6f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec6f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ec6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ec6fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6ec6fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec700: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6ec700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec704: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x6ec704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x6ec708: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6ec708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6ec70c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ec70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ec710: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ec710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ec714: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ec714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ec718: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x6ec718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6ec71c: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6EC71Cu;
    SET_GPR_U32(ctx, 31, 0x6EC724u);
    ctx->pc = 0x6EC720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC71Cu;
    // 0x6ec720: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6EC71Cu, 0x6EC724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC724u;
label_6ec724:
    // 0x6ec724: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ec724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec728: 0xc1bb2b6  jal         func_6ECAD8
    ctx->pc = 0x6EC728u;
    SET_GPR_U32(ctx, 31, 0x6EC730u);
    ctx->pc = 0x6EC72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC728u;
    // 0x6ec72c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ECAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ECAD8u, 0x6EC728u, 0x6EC730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC730u;
label_6ec730:
    // 0x6ec730: 0x261017ca  addiu       $s0, $s0, 0x17CA
    ctx->pc = 0x6ec730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6090));
    // 0x6ec734: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec738: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ec738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ec73c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x6ec73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6ec740: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6ec740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec744: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x6ec744u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec748: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6ec748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec74c: 0x24a5eea0  addiu       $a1, $a1, -0x1160
    ctx->pc = 0x6ec74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962848));
    // 0x6ec750: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6ec750u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC758u;
    SET_GPR_U32(ctx, 31, 0x6EC760u);
    ctx->pc = 0x6EC75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC758u;
    // 0x6ec75c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC758u, 0x6EC760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC760u;
label_6ec760:
    // 0x6ec760: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6ec760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec764: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ec764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ec768: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ec768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ec76c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ec76cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ec770: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ec770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ec774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ec774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ec778: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC778u;
        // 0x6ec77c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC780u;
}
