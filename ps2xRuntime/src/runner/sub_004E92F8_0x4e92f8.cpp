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

// Function: sub_004E92F8
// Address: 0x4e92f8 - 0x4e93f0
void sub_004E92F8_0x4e92f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E92F8_0x4e92f8");
#endif

    switch (ctx->pc) {
        case 0x4e9320u: goto label_4e9320;
        case 0x4e9330u: goto label_4e9330;
        case 0x4e9340u: goto label_4e9340;
        case 0x4e9354u: goto label_4e9354;
        case 0x4e9364u: goto label_4e9364;
        case 0x4e9388u: goto label_4e9388;
        case 0x4e939cu: goto label_4e939c;
        case 0x4e93b8u: goto label_4e93b8;
        case 0x4e93ccu: goto label_4e93cc;
        case 0x4e93d8u: goto label_4e93d8;
        default: break;
    }

    ctx->pc = 0x4e92f8u;

    // 0x4e92f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e92f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e92fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e92fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e9300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e9300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e9304: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4e9304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e930c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e930cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9310: 0xa22603fd  sb          $a2, 0x3FD($s1)
    ctx->pc = 0x4e9310u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 6));
    // 0x4e9314: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4e9314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4e9318: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E9318u;
    SET_GPR_U32(ctx, 31, 0x4E9320u);
    ctx->pc = 0x4E931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9318u;
    // 0x4e931c: 0xa22503fc  sb          $a1, 0x3FC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E9318u, 0x4E9320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9320u;
label_4e9320:
    // 0x4e9320: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4e9320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e9324: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4e9324u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e9328: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4E9328u;
    SET_GPR_U32(ctx, 31, 0x4E9330u);
    ctx->pc = 0x4E932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9328u;
    // 0x4e932c: 0x8e25032c  lw          $a1, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4E9328u, 0x4E9330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9330u;
label_4e9330:
    // 0x4e9330: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E9330u;
    {
        const bool branch_taken_0x4e9330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9330u;
        // 0x4e9334: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9330) {
            ctx->pc = 0x4E936Cu;
            goto label_4e936c;
        }
    }
    ctx->pc = 0x4E9338u;
    // 0x4e9338: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E9338u;
    SET_GPR_U32(ctx, 31, 0x4E9340u);
    ctx->pc = 0x4E933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9338u;
    // 0x4e933c: 0x8e30032c  lw          $s0, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E9338u, 0x4E9340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9340u;
label_4e9340:
    // 0x4e9340: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4e9340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e9344: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e9344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9348: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4e9348u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e934c: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4E934Cu;
    SET_GPR_U32(ctx, 31, 0x4E9354u);
    ctx->pc = 0x4E9350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E934Cu;
    // 0x4e9350: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4E934Cu, 0x4E9354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9354u;
label_4e9354:
    // 0x4e9354: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4e9354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4e9358: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x4e9358u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4e935c: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4E935Cu;
    SET_GPR_U32(ctx, 31, 0x4E9364u);
    ctx->pc = 0x4E9360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E935Cu;
    // 0x4e9360: 0xb02021  addu        $a0, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4E935Cu, 0x4E9364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9364u;
label_4e9364:
    // 0x4e9364: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e9364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9368: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4e9368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
label_4e936c:
    // 0x4e936c: 0x240700a5  addiu       $a3, $zero, 0xA5
    ctx->pc = 0x4e936cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x4e9370: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4e9370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e9374: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4e9374u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9378: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e9378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e937c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e937cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e9380: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E9380u;
    SET_GPR_U32(ctx, 31, 0x4E9388u);
    ctx->pc = 0x4E9384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9380u;
    // 0x4e9384: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E9380u, 0x4E9388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9388u;
label_4e9388:
    // 0x4e9388: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E9388u;
    {
        const bool branch_taken_0x4e9388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9388u;
        // 0x4e938c: 0x240600a5  addiu       $a2, $zero, 0xA5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9388) {
            ctx->pc = 0x4E93D8u;
            goto label_4e93d8;
        }
    }
    ctx->pc = 0x4E9390u;
    // 0x4e9390: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4e9390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e9394: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4E9394u;
    SET_GPR_U32(ctx, 31, 0x4E939Cu);
    ctx->pc = 0x4E9398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9394u;
    // 0x4e9398: 0x8e25032c  lw          $a1, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4E9394u, 0x4E939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E939Cu;
label_4e939c:
    // 0x4e939c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E939Cu;
    {
        const bool branch_taken_0x4e939c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E93A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E939Cu;
        // 0x4e93a0: 0x240600a5  addiu       $a2, $zero, 0xA5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e939c) {
            ctx->pc = 0x4E93D8u;
            goto label_4e93d8;
        }
    }
    ctx->pc = 0x4E93A4u;
    // 0x4e93a4: 0x8e30032c  lw          $s0, 0x32C($s1)
    ctx->pc = 0x4e93a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4e93a8: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4e93a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e93ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4e93acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e93b0: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4E93B0u;
    SET_GPR_U32(ctx, 31, 0x4E93B8u);
    ctx->pc = 0x4E93B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E93B0u;
    // 0x4e93b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4E93B0u, 0x4E93B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E93B8u;
label_4e93b8:
    // 0x4e93b8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4e93b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4e93bc: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4e93bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4e93c0: 0x908821  addu        $s1, $a0, $s0
    ctx->pc = 0x4e93c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4e93c4: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4E93C4u;
    SET_GPR_U32(ctx, 31, 0x4E93CCu);
    ctx->pc = 0x4E93C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E93C4u;
    // 0x4e93c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4E93C4u, 0x4E93CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E93CCu;
label_4e93cc:
    // 0x4e93cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e93ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e93d0: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4E93D0u;
    SET_GPR_U32(ctx, 31, 0x4E93D8u);
    ctx->pc = 0x4E93D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E93D0u;
    // 0x4e93d4: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4E93D0u, 0x4E93D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E93D8u;
label_4e93d8:
    // 0x4e93d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e93d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e93dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e93dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e93e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e93e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e93e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4E93E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E93E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E93E4u;
        // 0x4e93e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E93E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E93ECu;
    // 0x4e93ec: 0x0  nop
    ctx->pc = 0x4e93ecu;
    // NOP
}
