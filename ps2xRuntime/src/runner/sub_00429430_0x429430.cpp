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

// Function: sub_00429430
// Address: 0x429430 - 0x429760
void sub_00429430_0x429430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00429430_0x429430");
#endif

    switch (ctx->pc) {
        case 0x429468u: goto label_429468;
        case 0x42947cu: goto label_42947c;
        case 0x429490u: goto label_429490;
        case 0x42949cu: goto label_42949c;
        case 0x4294b0u: goto label_4294b0;
        case 0x4294c0u: goto label_4294c0;
        case 0x4294c8u: goto label_4294c8;
        case 0x4294e8u: goto label_4294e8;
        case 0x4294f4u: goto label_4294f4;
        case 0x429508u: goto label_429508;
        case 0x42951cu: goto label_42951c;
        case 0x429540u: goto label_429540;
        case 0x429558u: goto label_429558;
        case 0x429564u: goto label_429564;
        case 0x429574u: goto label_429574;
        case 0x429580u: goto label_429580;
        case 0x429594u: goto label_429594;
        case 0x4295a0u: goto label_4295a0;
        case 0x4295a8u: goto label_4295a8;
        case 0x4295bcu: goto label_4295bc;
        case 0x4295dcu: goto label_4295dc;
        case 0x4295ecu: goto label_4295ec;
        case 0x429600u: goto label_429600;
        case 0x429614u: goto label_429614;
        case 0x42962cu: goto label_42962c;
        case 0x429634u: goto label_429634;
        case 0x42963cu: goto label_42963c;
        case 0x429648u: goto label_429648;
        case 0x429650u: goto label_429650;
        case 0x429658u: goto label_429658;
        case 0x429664u: goto label_429664;
        case 0x429670u: goto label_429670;
        case 0x429690u: goto label_429690;
        case 0x4296b4u: goto label_4296b4;
        case 0x4296c0u: goto label_4296c0;
        case 0x4296d0u: goto label_4296d0;
        case 0x4296dcu: goto label_4296dc;
        case 0x4296ecu: goto label_4296ec;
        case 0x4296f8u: goto label_4296f8;
        case 0x429718u: goto label_429718;
        default: break;
    }

    ctx->pc = 0x429430u;

    // 0x429430: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x429430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x429434: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x429434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x429438: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x429438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x42943c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x42943cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x429440: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x429440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x429444: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x429444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x429448: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x429448u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42944c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x42944cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x429450: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x429450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x429454: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x429454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x429458: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x429458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x42945c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42945cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x429460: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x429460u;
    SET_GPR_U32(ctx, 31, 0x429468u);
    ctx->pc = 0x429464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429460u;
    // 0x429464: 0x3c1e0094  lui         $fp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x429460u, 0x429468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429468u;
label_429468:
    // 0x429468: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x429468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42946c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42946cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429470: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x429470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x429474: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x429474u;
    SET_GPR_U32(ctx, 31, 0x42947Cu);
    ctx->pc = 0x429478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429474u;
    // 0x429478: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x429474u, 0x42947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42947Cu;
label_42947c:
    // 0x42947c: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x42947cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x429480: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x429480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x429484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x429484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429488: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x429488u;
    SET_GPR_U32(ctx, 31, 0x429490u);
    ctx->pc = 0x42948Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429488u;
    // 0x42948c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x429488u, 0x429490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429490u;
label_429490:
    // 0x429490: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x429490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429494: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x429494u;
    SET_GPR_U32(ctx, 31, 0x42949Cu);
    ctx->pc = 0x429498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429494u;
    // 0x429498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x429494u, 0x42949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42949Cu;
label_42949c:
    // 0x42949c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42949cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4294a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4294a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4294a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4294a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4294a8: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x4294A8u;
    SET_GPR_U32(ctx, 31, 0x4294B0u);
    ctx->pc = 0x4294ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4294A8u;
    // 0x4294ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x4294A8u, 0x4294B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4294B0u;
label_4294b0:
    // 0x4294b0: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x4294b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4294b4: 0x27b70014  addiu       $s7, $sp, 0x14
    ctx->pc = 0x4294b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x4294b8: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x4294b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x4294bc: 0x0  nop
    ctx->pc = 0x4294bcu;
    // NOP
label_4294c0:
    // 0x4294c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4294C0u;
    SET_GPR_U32(ctx, 31, 0x4294C8u);
    ctx->pc = 0x4294C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4294C0u;
    // 0x4294c4: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4294C0u, 0x4294C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4294C8u;
label_4294c8:
    // 0x4294c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4294c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4294cc: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x4294ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x4294d0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4294d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4294d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4294d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4294d8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4294D8u;
    {
        const bool branch_taken_0x4294d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4294DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4294D8u;
        // 0x4294dc: 0x8ea5031c  lw          $a1, 0x31C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4294d8) {
            ctx->pc = 0x429510u;
            goto label_429510;
        }
    }
    ctx->pc = 0x4294E0u;
    // 0x4294e0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4294E0u;
    SET_GPR_U32(ctx, 31, 0x4294E8u);
    ctx->pc = 0x4294E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4294E0u;
    // 0x4294e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4294E0u, 0x4294E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4294E8u;
label_4294e8:
    // 0x4294e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4294e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4294ec: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4294ECu;
    SET_GPR_U32(ctx, 31, 0x4294F4u);
    ctx->pc = 0x4294F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4294ECu;
    // 0x4294f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4294ECu, 0x4294F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4294F4u;
label_4294f4:
    // 0x4294f4: 0x8ea5031c  lw          $a1, 0x31C($s5)
    ctx->pc = 0x4294f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x4294f8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x4294f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4294fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4294fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429500: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x429500u;
    SET_GPR_U32(ctx, 31, 0x429508u);
    ctx->pc = 0x429504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429500u;
    // 0x429504: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x429500u, 0x429508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429508u;
label_429508:
    // 0x429508: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x429508u;
    {
        const bool branch_taken_0x429508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429508u;
        // 0x42950c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429508) {
            ctx->pc = 0x429520u;
            goto label_429520;
        }
    }
    ctx->pc = 0x429510u;
label_429510:
    // 0x429510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429514: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x429514u;
    SET_GPR_U32(ctx, 31, 0x42951Cu);
    ctx->pc = 0x429518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429514u;
    // 0x429518: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x429514u, 0x42951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42951Cu;
label_42951c:
    // 0x42951c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x42951cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_429520:
    // 0x429520: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x429520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x429524: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x429524u;
    {
        const bool branch_taken_0x429524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x429524) {
            ctx->pc = 0x429528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429524u;
            // 0x429528: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4294C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4294c0;
        }
    }
    ctx->pc = 0x42952Cu;
    // 0x42952c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42952cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429530: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x429530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x429534: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x429534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429538: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x429538u;
    SET_GPR_U32(ctx, 31, 0x429540u);
    ctx->pc = 0x42953Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429538u;
    // 0x42953c: 0x27d03af8  addiu       $s0, $fp, 0x3AF8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 15096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x429538u, 0x429540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429540u;
label_429540:
    // 0x429540: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x429540u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429544: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x429544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x429548: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x429548u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42954c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x42954cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x429550: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x429550u;
    SET_GPR_U32(ctx, 31, 0x429558u);
    ctx->pc = 0x429554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429550u;
    // 0x429554: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x429550u, 0x429558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429558u;
label_429558:
    // 0x429558: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x429558u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42955c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42955Cu;
    SET_GPR_U32(ctx, 31, 0x429564u);
    ctx->pc = 0x429560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42955Cu;
    // 0x429560: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42955Cu, 0x429564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429564u;
label_429564:
    // 0x429564: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x429564u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42956c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42956Cu;
    SET_GPR_U32(ctx, 31, 0x429574u);
    ctx->pc = 0x429570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42956Cu;
    // 0x429570: 0x8ea5031c  lw          $a1, 0x31C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42956Cu, 0x429574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429574u;
label_429574:
    // 0x429574: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x429574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429578: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x429578u;
    SET_GPR_U32(ctx, 31, 0x429580u);
    ctx->pc = 0x42957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429578u;
    // 0x42957c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x429578u, 0x429580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429580u;
label_429580:
    // 0x429580: 0x8ea5031c  lw          $a1, 0x31C($s5)
    ctx->pc = 0x429580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x429584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429588: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x429588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42958c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x42958Cu;
    SET_GPR_U32(ctx, 31, 0x429594u);
    ctx->pc = 0x429590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42958Cu;
    // 0x429590: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x42958Cu, 0x429594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429594u;
label_429594:
    // 0x429594: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x429594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x429598: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x429598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x42959c: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x42959cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
label_4295a0:
    // 0x4295a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4295A0u;
    SET_GPR_U32(ctx, 31, 0x4295A8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4295A0u, 0x4295A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4295A8u;
label_4295a8:
    // 0x4295a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4295a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4295ac: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x4295acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x4295b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4295b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4295b4: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4295B4u;
    SET_GPR_U32(ctx, 31, 0x4295BCu);
    ctx->pc = 0x4295B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4295B4u;
    // 0x4295b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4295B4u, 0x4295BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4295BCu;
label_4295bc:
    // 0x4295bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4295bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4295c0: 0x5274000a  beql        $s3, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x4295C0u;
    {
        const bool branch_taken_0x4295c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x4295c0) {
            ctx->pc = 0x4295C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4295C0u;
            // 0x4295c4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4295ECu;
            goto label_4295ec;
        }
    }
    ctx->pc = 0x4295C8u;
    // 0x4295c8: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x4295c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x4295cc: 0x12620007  beq         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4295CCu;
    {
        const bool branch_taken_0x4295cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4295D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4295CCu;
        // 0x4295d0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4295cc) {
            ctx->pc = 0x4295ECu;
            goto label_4295ec;
        }
    }
    ctx->pc = 0x4295D4u;
    // 0x4295d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4295D4u;
    SET_GPR_U32(ctx, 31, 0x4295DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4295D4u, 0x4295DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4295DCu;
label_4295dc:
    // 0x4295dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4295dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4295e0: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x4295e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x4295e4: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x4295E4u;
    SET_GPR_U32(ctx, 31, 0x4295ECu);
    ctx->pc = 0x4295E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4295E4u;
    // 0x4295e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x4295E4u, 0x4295ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4295ECu;
label_4295ec:
    // 0x4295ec: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x4295ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4295f0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x4295F0u;
    {
        const bool branch_taken_0x4295f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4295f0) {
            ctx->pc = 0x4295A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4295a0;
        }
    }
    ctx->pc = 0x4295F8u;
    // 0x4295f8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4295F8u;
    SET_GPR_U32(ctx, 31, 0x429600u);
    ctx->pc = 0x4295FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4295F8u;
    // 0x4295fc: 0x27d23af8  addiu       $s2, $fp, 0x3AF8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 15096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4295F8u, 0x429600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429600u;
label_429600:
    // 0x429600: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x429600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429604: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x429604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x429608: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x429608u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42960c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42960Cu;
    SET_GPR_U32(ctx, 31, 0x429614u);
    ctx->pc = 0x429610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42960Cu;
    // 0x429610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42960Cu, 0x429614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429614u;
label_429614:
    // 0x429614: 0x329100ff  andi        $s1, $s4, 0xFF
    ctx->pc = 0x429614u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x429618: 0x9645000c  lhu         $a1, 0xC($s2)
    ctx->pc = 0x429618u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x42961c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42961cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429620: 0x24130016  addiu       $s3, $zero, 0x16
    ctx->pc = 0x429620u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x429624: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x429624u;
    SET_GPR_U32(ctx, 31, 0x42962Cu);
    ctx->pc = 0x429628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429624u;
    // 0x429628: 0x2414ffef  addiu       $s4, $zero, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x429624u, 0x42962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42962Cu;
label_42962c:
    // 0x42962c: 0xc16855c  jal         func_5A1570
    ctx->pc = 0x42962Cu;
    SET_GPR_U32(ctx, 31, 0x429634u);
    ctx->pc = 0x429630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42962Cu;
    // 0x429630: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1570u, 0x42962Cu, 0x429634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429634u;
label_429634:
    // 0x429634: 0xc183492  jal         func_60D248
    ctx->pc = 0x429634u;
    SET_GPR_U32(ctx, 31, 0x42963Cu);
    ctx->pc = 0x60D248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D248u, 0x429634u, 0x42963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42963Cu;
label_42963c:
    // 0x42963c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42963cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429640: 0xc1894a0  jal         func_625280
    ctx->pc = 0x429640u;
    SET_GPR_U32(ctx, 31, 0x429648u);
    ctx->pc = 0x429644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429640u;
    // 0x429644: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625280u, 0x429640u, 0x429648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429648u;
label_429648:
    // 0x429648: 0xc189188  jal         func_624620
    ctx->pc = 0x429648u;
    SET_GPR_U32(ctx, 31, 0x429650u);
    ctx->pc = 0x624620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624620u, 0x429648u, 0x429650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429650u;
label_429650:
    // 0x429650: 0xc1892d0  jal         func_624B40
    ctx->pc = 0x429650u;
    SET_GPR_U32(ctx, 31, 0x429658u);
    ctx->pc = 0x624B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624B40u, 0x429650u, 0x429658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429658u;
label_429658:
    // 0x429658: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x429658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42965c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x42965Cu;
    SET_GPR_U32(ctx, 31, 0x429664u);
    ctx->pc = 0x429660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42965Cu;
    // 0x429660: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x42965Cu, 0x429664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429664u;
label_429664:
    // 0x429664: 0xa3b30000  sb          $s3, 0x0($sp)
    ctx->pc = 0x429664u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x429668: 0xc189a64  jal         func_626990
    ctx->pc = 0x429668u;
    SET_GPR_U32(ctx, 31, 0x429670u);
    ctx->pc = 0x42966Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429668u;
    // 0x42966c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x429668u, 0x429670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429670u;
label_429670:
    // 0x429670: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x429670u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x429674: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x429674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429678: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x429678u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x42967c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42967cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429680: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x429680u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x429684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429688: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x429688u;
    SET_GPR_U32(ctx, 31, 0x429690u);
    ctx->pc = 0x42968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429688u;
    // 0x42968c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x429688u, 0x429690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429690u;
label_429690:
    // 0x429690: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x429690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x429694: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x429694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429698: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x429698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x42969c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42969cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4296a0: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x4296a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x4296a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4296a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4296a8: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x4296a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    // 0x4296ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4296ACu;
    SET_GPR_U32(ctx, 31, 0x4296B4u);
    ctx->pc = 0x4296B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4296ACu;
    // 0x4296b0: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4296ACu, 0x4296B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4296B4u;
label_4296b4:
    // 0x4296b4: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x4296b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4296b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4296B8u;
    SET_GPR_U32(ctx, 31, 0x4296C0u);
    ctx->pc = 0x4296BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4296B8u;
    // 0x4296bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4296B8u, 0x4296C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4296C0u;
label_4296c0:
    // 0x4296c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4296c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4296c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4296c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4296c8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4296C8u;
    SET_GPR_U32(ctx, 31, 0x4296D0u);
    ctx->pc = 0x4296CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4296C8u;
    // 0x4296cc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4296C8u, 0x4296D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4296D0u;
label_4296d0:
    // 0x4296d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4296d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4296d4: 0xc1894a0  jal         func_625280
    ctx->pc = 0x4296D4u;
    SET_GPR_U32(ctx, 31, 0x4296DCu);
    ctx->pc = 0x4296D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4296D4u;
    // 0x4296d8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625280u, 0x4296D4u, 0x4296DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4296DCu;
label_4296dc:
    // 0x4296dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4296dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4296e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4296e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4296e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4296E4u;
    SET_GPR_U32(ctx, 31, 0x4296ECu);
    ctx->pc = 0x4296E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4296E4u;
    // 0x4296e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4296E4u, 0x4296ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4296ECu;
label_4296ec:
    // 0x4296ec: 0xa3b30000  sb          $s3, 0x0($sp)
    ctx->pc = 0x4296ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x4296f0: 0xc189a64  jal         func_626990
    ctx->pc = 0x4296F0u;
    SET_GPR_U32(ctx, 31, 0x4296F8u);
    ctx->pc = 0x4296F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4296F0u;
    // 0x4296f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4296F0u, 0x4296F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4296F8u;
label_4296f8:
    // 0x4296f8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4296f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4296fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4296fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429700: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x429700u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x429704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429708: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x429708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x42970c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42970cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429710: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x429710u;
    SET_GPR_U32(ctx, 31, 0x429718u);
    ctx->pc = 0x429714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429710u;
    // 0x429714: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x429710u, 0x429718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429718u;
label_429718:
    // 0x429718: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x429718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x42971c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x42971cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x429720: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x429720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x429724: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x429724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x429728: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x429728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x42972c: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x42972cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    // 0x429730: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x429730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x429734: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x429734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x429738: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x429738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42973c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x42973cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x429740: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x429740u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x429744: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x429744u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x429748: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x429748u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42974c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x42974cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x429750: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x429750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x429754: 0x3e00008  jr          $ra
    ctx->pc = 0x429754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429754u;
        // 0x429758: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42975Cu;
    // 0x42975c: 0x0  nop
    ctx->pc = 0x42975cu;
    // NOP
}
