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

// Function: sub_004332C0
// Address: 0x4332c0 - 0x4333c8
void sub_004332C0_0x4332c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004332C0_0x4332c0");
#endif

    switch (ctx->pc) {
        case 0x4332e8u: goto label_4332e8;
        case 0x4332f0u: goto label_4332f0;
        case 0x433308u: goto label_433308;
        case 0x433328u: goto label_433328;
        case 0x433348u: goto label_433348;
        case 0x433350u: goto label_433350;
        case 0x433358u: goto label_433358;
        case 0x433360u: goto label_433360;
        case 0x43336cu: goto label_43336c;
        case 0x433394u: goto label_433394;
        case 0x4333a4u: goto label_4333a4;
        default: break;
    }

    ctx->pc = 0x4332c0u;

    // 0x4332c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4332c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4332c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4332c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4332c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4332c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4332cc: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x4332ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x4332d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4332d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4332d4: 0x26308020  addiu       $s0, $s1, -0x7FE0
    ctx->pc = 0x4332d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934560));
    // 0x4332d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4332d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4332dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4332dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4332e0: 0xc10cc68  jal         func_4331A0
    ctx->pc = 0x4332E0u;
    SET_GPR_U32(ctx, 31, 0x4332E8u);
    ctx->pc = 0x4332E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4332E0u;
    // 0x4332e4: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4331A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4331A0u, 0x4332E0u, 0x4332E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4332E8u;
label_4332e8:
    // 0x4332e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4332E8u;
    SET_GPR_U32(ctx, 31, 0x4332F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4332E8u, 0x4332F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4332F0u;
label_4332f0:
    // 0x4332f0: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x4332f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4332f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4332f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4332f8: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x4332f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4332fc: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x4332fcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x433300: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x433300u;
    SET_GPR_U32(ctx, 31, 0x433308u);
    ctx->pc = 0x433304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433300u;
    // 0x433304: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x433300u, 0x433308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433308u;
label_433308:
    // 0x433308: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x433308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x43330c: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x43330cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x433310: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x433310u;
    {
        const bool branch_taken_0x433310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x433314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433310u;
        // 0x433314: 0x92228020  lbu         $v0, -0x7FE0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294934560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433310) {
            ctx->pc = 0x433350u;
            goto label_433350;
        }
    }
    ctx->pc = 0x433318u;
    // 0x433318: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x433318u;
    {
        const bool branch_taken_0x433318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433318u;
        // 0x43331c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433318) {
            ctx->pc = 0x433358u;
            goto label_433358;
        }
    }
    ctx->pc = 0x433320u;
    // 0x433320: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x433320u;
    SET_GPR_U32(ctx, 31, 0x433328u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x433320u, 0x433328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433328u;
label_433328:
    // 0x433328: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x433328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43332c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43332cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x433330: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x433330u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x433334: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x433334u;
    {
        const bool branch_taken_0x433334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x433334) {
            ctx->pc = 0x433338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x433334u;
            // 0x433338: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x43333Cu;
            goto label_43333c;
        }
    }
    ctx->pc = 0x43333Cu;
label_43333c:
    // 0x43333c: 0x2012  mflo        $a0
    ctx->pc = 0x43333cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x433340: 0xc10f640  jal         func_43D900
    ctx->pc = 0x433340u;
    SET_GPR_U32(ctx, 31, 0x433348u);
    ctx->pc = 0x433344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433340u;
    // 0x433344: 0x24a58658  addiu       $a1, $a1, -0x79A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x433340u, 0x433348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433348u;
label_433348:
    // 0x433348: 0xc10cfea  jal         func_433FA8
    ctx->pc = 0x433348u;
    SET_GPR_U32(ctx, 31, 0x433350u);
    ctx->pc = 0x433FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433FA8u, 0x433348u, 0x433350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433350u;
label_433350:
    // 0x433350: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x433350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433354: 0x0  nop
    ctx->pc = 0x433354u;
    // NOP
label_433358:
    // 0x433358: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x433358u;
    SET_GPR_U32(ctx, 31, 0x433360u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x433358u, 0x433360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433360u;
label_433360:
    // 0x433360: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x433360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x433364: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x433364u;
    SET_GPR_U32(ctx, 31, 0x43336Cu);
    ctx->pc = 0x433368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433364u;
    // 0x433368: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x433364u, 0x43336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43336Cu;
label_43336c:
    // 0x43336c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x43336cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433370: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x433370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433374: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x433374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433378: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x433378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x43337c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43337cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433380: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x433380u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433384: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x433384u;
    {
        const bool branch_taken_0x433384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x433388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433384u;
        // 0x433388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433384) {
            ctx->pc = 0x4333A4u;
            goto label_4333a4;
        }
    }
    ctx->pc = 0x43338Cu;
    // 0x43338c: 0xc10cc1a  jal         func_433068
    ctx->pc = 0x43338Cu;
    SET_GPR_U32(ctx, 31, 0x433394u);
    ctx->pc = 0x433068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433068u, 0x43338Cu, 0x433394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433394u;
label_433394:
    // 0x433394: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x433394u;
    {
        const bool branch_taken_0x433394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x433398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433394u;
        // 0x433398: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x433394) {
            ctx->pc = 0x4333A8u;
            goto label_4333a8;
        }
    }
    ctx->pc = 0x43339Cu;
    // 0x43339c: 0xc10cf98  jal         func_433E60
    ctx->pc = 0x43339Cu;
    SET_GPR_U32(ctx, 31, 0x4333A4u);
    ctx->pc = 0x4333A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43339Cu;
    // 0x4333a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x433E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433E60u, 0x43339Cu, 0x4333A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4333A4u;
label_4333a4:
    // 0x4333a4: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4333a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_4333a8:
    // 0x4333a8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x4333A8u;
    {
        const bool branch_taken_0x4333a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4333ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4333A8u;
        // 0x4333ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4333a8) {
            ctx->pc = 0x433358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_433358;
        }
    }
    ctx->pc = 0x4333B0u;
    // 0x4333b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4333b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4333b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4333b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4333b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4333b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4333bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4333BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4333C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4333BCu;
        // 0x4333c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4333BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4333C4u;
    // 0x4333c4: 0x0  nop
    ctx->pc = 0x4333c4u;
    // NOP
}
