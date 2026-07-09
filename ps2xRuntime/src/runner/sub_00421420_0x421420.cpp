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

// Function: sub_00421420
// Address: 0x421420 - 0x4214f0
void sub_00421420_0x421420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00421420_0x421420");
#endif

    switch (ctx->pc) {
        case 0x4214e0u: goto label_4214e0;
        default: break;
    }

    ctx->pc = 0x421420u;

    // 0x421420: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x421420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x421424: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x421424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421428: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x421428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x42142c: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x42142cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x421430: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x421430u;
    {
        const bool branch_taken_0x421430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421430u;
        // 0x421434: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421430) {
            ctx->pc = 0x4214D4u;
            goto label_4214d4;
        }
    }
    ctx->pc = 0x421438u;
    // 0x421438: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x421438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x42143c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x42143cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x421440: 0x24427e40  addiu       $v0, $v0, 0x7E40
    ctx->pc = 0x421440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32320));
    // 0x421444: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x421444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x421448: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x421448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x42144c: 0x800008  jr          $a0
    ctx->pc = 0x42144Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x421454u: goto label_421454;
            case 0x421478u: goto label_421478;
            case 0x421488u: goto label_421488;
            case 0x4214A8u: goto label_4214a8;
            case 0x4214D4u: goto label_4214d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42144Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x421454u;
label_421454:
    // 0x421454: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x421454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x421458: 0x24437e08  addiu       $v1, $v0, 0x7E08
    ctx->pc = 0x421458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32264));
    // 0x42145c: 0xdc447e08  ld          $a0, 0x7E08($v0)
    ctx->pc = 0x42145cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x107E08u));
    // 0x421460: 0x9465000c  lhu         $a1, 0xC($v1)
    ctx->pc = 0x421460u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x107E14u));
    // 0x421464: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x421464u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x107E10u));
    // 0x421468: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x421468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x42146c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x42146cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x421470: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x421470u;
    {
        const bool branch_taken_0x421470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421470u;
        // 0x421474: 0xa7a5000c  sh          $a1, 0xC($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421470) {
            ctx->pc = 0x4214D4u;
            goto label_4214d4;
        }
    }
    ctx->pc = 0x421478u;
label_421478:
    // 0x421478: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x421478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x42147c: 0xdc43e2e8  ld          $v1, -0x1D18($v0)
    ctx->pc = 0x42147cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x90E2E8u));
    // 0x421480: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x421480u;
    {
        const bool branch_taken_0x421480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421480u;
        // 0x421484: 0xffa30000  sd          $v1, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421480) {
            ctx->pc = 0x4214D4u;
            goto label_4214d4;
        }
    }
    ctx->pc = 0x421488u;
label_421488:
    // 0x421488: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x421488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x42148c: 0x24e70064  addiu       $a3, $a3, 0x64
    ctx->pc = 0x42148cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 100));
    // 0x421490: 0x24437e18  addiu       $v1, $v0, 0x7E18
    ctx->pc = 0x421490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32280));
    // 0x421494: 0xdc447e18  ld          $a0, 0x7E18($v0)
    ctx->pc = 0x421494u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x107E18u));
    // 0x421498: 0x90650008  lbu         $a1, 0x8($v1)
    ctx->pc = 0x421498u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x107E20u));
    // 0x42149c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x42149cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x4214a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4214A0u;
    {
        const bool branch_taken_0x4214a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4214A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4214A0u;
        // 0x4214a4: 0xa3a50008  sb          $a1, 0x8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4214a0) {
            ctx->pc = 0x4214D4u;
            goto label_4214d4;
        }
    }
    ctx->pc = 0x4214A8u;
label_4214a8:
    // 0x4214a8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4214a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4214ac: 0x2407ff38  addiu       $a3, $zero, -0xC8
    ctx->pc = 0x4214acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
    // 0x4214b0: 0x24627e28  addiu       $v0, $v1, 0x7E28
    ctx->pc = 0x4214b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32296));
    // 0x4214b4: 0xdc657e28  ld          $a1, 0x7E28($v1)
    ctx->pc = 0x4214b4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x107E28u));
    // 0x4214b8: 0x9046000e  lbu         $a2, 0xE($v0)
    ctx->pc = 0x4214b8u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x107E36u));
    // 0x4214bc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x4214bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x107E30u));
    // 0x4214c0: 0x9444000c  lhu         $a0, 0xC($v0)
    ctx->pc = 0x4214c0u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x107E34u));
    // 0x4214c4: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x4214c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x4214c8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x4214c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x4214cc: 0xa7a4000c  sh          $a0, 0xC($sp)
    ctx->pc = 0x4214ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x4214d0: 0xa3a6000e  sb          $a2, 0xE($sp)
    ctx->pc = 0x4214d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 6));
label_4214d4:
    // 0x4214d4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x4214d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4214d8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x4214D8u;
    SET_GPR_U32(ctx, 31, 0x4214E0u);
    ctx->pc = 0x4214DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4214D8u;
    // 0x4214dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x4214D8u, 0x4214E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4214E0u;
label_4214e0:
    // 0x4214e0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x4214e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4214e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4214E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4214E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4214E4u;
        // 0x4214e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4214E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4214ECu;
    // 0x4214ec: 0x0  nop
    ctx->pc = 0x4214ecu;
    // NOP
}
