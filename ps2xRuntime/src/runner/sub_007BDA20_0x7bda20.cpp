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

// Function: sub_007BDA20
// Address: 0x7bda20 - 0x7bdba0
void sub_007BDA20_0x7bda20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BDA20_0x7bda20");
#endif

    switch (ctx->pc) {
        case 0x7bda50u: goto label_7bda50;
        case 0x7bda64u: goto label_7bda64;
        case 0x7bda6cu: goto label_7bda6c;
        case 0x7bda74u: goto label_7bda74;
        case 0x7bda7cu: goto label_7bda7c;
        case 0x7bda9cu: goto label_7bda9c;
        case 0x7bdae0u: goto label_7bdae0;
        case 0x7bdb1cu: goto label_7bdb1c;
        case 0x7bdb24u: goto label_7bdb24;
        case 0x7bdb40u: goto label_7bdb40;
        case 0x7bdb48u: goto label_7bdb48;
        case 0x7bdb68u: goto label_7bdb68;
        case 0x7bdb74u: goto label_7bdb74;
        case 0x7bdb7cu: goto label_7bdb7c;
        default: break;
    }

    ctx->pc = 0x7bda20u;

    // 0x7bda20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7bda20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7bda24: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7bda24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7bda28: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7bda28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bda2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7bda2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7bda30: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7bda30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bda34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7bda34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bda38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7bda38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7bda3c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7bda3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7bda40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7bda40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7bda44: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x7bda44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
    // 0x7bda48: 0xc1ef2b8  jal         func_7BCAE0
    ctx->pc = 0x7BDA48u;
    SET_GPR_U32(ctx, 31, 0x7BDA50u);
    ctx->pc = 0x7BDA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDA48u;
    // 0x7bda4c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCAE0u, 0x7BDA48u, 0x7BDA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDA50u;
label_7bda50:
    // 0x7bda50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7bda50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bda54: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x7BDA54u;
    {
        const bool branch_taken_0x7bda54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BDA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDA54u;
        // 0x7bda58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bda54) {
            ctx->pc = 0x7BDB80u;
            goto label_7bdb80;
        }
    }
    ctx->pc = 0x7BDA5Cu;
    // 0x7bda5c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7BDA5Cu;
    SET_GPR_U32(ctx, 31, 0x7BDA64u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7BDA5Cu, 0x7BDA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDA64u;
label_7bda64:
    // 0x7bda64: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7BDA64u;
    SET_GPR_U32(ctx, 31, 0x7BDA6Cu);
    ctx->pc = 0x7BDA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDA64u;
    // 0x7bda68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7BDA64u, 0x7BDA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDA6Cu;
label_7bda6c:
    // 0x7bda6c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7BDA6Cu;
    SET_GPR_U32(ctx, 31, 0x7BDA74u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7BDA6Cu, 0x7BDA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDA74u;
label_7bda74:
    // 0x7bda74: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7BDA74u;
    SET_GPR_U32(ctx, 31, 0x7BDA7Cu);
    ctx->pc = 0x7BDA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDA74u;
    // 0x7bda78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7BDA74u, 0x7BDA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDA7Cu;
label_7bda7c:
    // 0x7bda7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7bda7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7bda80: 0x2442c990  addiu       $v0, $v0, -0x3670
    ctx->pc = 0x7bda80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953360));
    // 0x7bda84: 0xd8530000  lqc2        $vf19, 0x0($v0)
    ctx->pc = 0x7bda84u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(FAST_READ128(0x88C990u));
    // 0x7bda88: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7bda88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7bda8c: 0x2463c9a0  addiu       $v1, $v1, -0x3660
    ctx->pc = 0x7bda8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953376));
    // 0x7bda90: 0xd8740000  lqc2        $vf20, 0x0($v1)
    ctx->pc = 0x7bda90u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(FAST_READ128(0x88C9A0u));
    // 0x7bda94: 0xc1f07f4  jal         func_7C1FD0
    ctx->pc = 0x7BDA94u;
    SET_GPR_U32(ctx, 31, 0x7BDA9Cu);
    ctx->pc = 0x7BDA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDA94u;
    // 0x7bda98: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x7BDA94u, 0x7BDA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDA9Cu;
label_7bda9c:
    // 0x7bda9c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7bda9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7bdaa0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7bdaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7bdaa4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7bdaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7bdaa8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7BDAA8u;
    {
        const bool branch_taken_0x7bdaa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BDAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDAA8u;
        // 0x7bdaac: 0x8f911c40  lw          $s1, 0x1C40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bdaa8) {
            ctx->pc = 0x7BDAFCu;
            goto label_7bdafc;
        }
    }
    ctx->pc = 0x7BDAB0u;
    // 0x7bdab0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bdab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bdab4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x7bdab4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bdab8: 0x8c4379a0  lw          $v1, 0x79A0($v0)
    ctx->pc = 0x7bdab8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9579A0u));
    // 0x7bdabc: 0x245079a0  addiu       $s0, $v0, 0x79A0
    ctx->pc = 0x7bdabcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31136));
    // 0x7bdac0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bdac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdac4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7bdac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdac8: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x7bdac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x7bdacc: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x7bdaccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x7bdad0: 0xac4379a0  sw          $v1, 0x79A0($v0)
    ctx->pc = 0x7bdad0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9579A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579A0u, _value); } while (0);
    // 0x7bdad4: 0x26080014  addiu       $t0, $s0, 0x14
    ctx->pc = 0x7bdad4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x7bdad8: 0xc1ef67a  jal         func_7BD9E8
    ctx->pc = 0x7BDAD8u;
    SET_GPR_U32(ctx, 31, 0x7BDAE0u);
    ctx->pc = 0x7BDADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDAD8u;
    // 0x7bdadc: 0x26490030  addiu       $t1, $s2, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BD9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD9E8u, 0x7BDAD8u, 0x7BDAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDAE0u;
label_7bdae0:
    // 0x7bdae0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7bdae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdae4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x7bdae4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bdae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7bdae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdaec: 0x26080004  addiu       $t0, $s0, 0x4
    ctx->pc = 0x7bdaecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7bdaf0: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x7bdaf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x7bdaf4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7BDAF4u;
    {
        const bool branch_taken_0x7bdaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BDAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDAF4u;
        // 0x7bdaf8: 0x24a90038  addiu       $t1, $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bdaf4) {
            ctx->pc = 0x7BDB60u;
            goto label_7bdb60;
        }
    }
    ctx->pc = 0x7BDAFCu;
label_7bdafc:
    // 0x7bdafc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bdafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bdb00: 0x26530028  addiu       $s3, $s2, 0x28
    ctx->pc = 0x7bdb00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    // 0x7bdb04: 0x8c6279a0  lw          $v0, 0x79A0($v1)
    ctx->pc = 0x7bdb04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9579A0u));
    // 0x7bdb08: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7bdb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7bdb0c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7BDB0Cu;
    {
        const bool branch_taken_0x7bdb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDB0Cu;
        // 0x7bdb10: 0x247079a0  addiu       $s0, $v1, 0x79A0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 31136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bdb0c) {
            ctx->pc = 0x7BDB48u;
            goto label_7bdb48;
        }
    }
    ctx->pc = 0x7BDB14u;
    // 0x7bdb14: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7BDB14u;
    SET_GPR_U32(ctx, 31, 0x7BDB1Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7BDB14u, 0x7BDB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDB1Cu;
label_7bdb1c:
    // 0x7bdb1c: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7BDB1Cu;
    SET_GPR_U32(ctx, 31, 0x7BDB24u);
    ctx->pc = 0x7BDB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDB1Cu;
    // 0x7bdb20: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7BDB1Cu, 0x7BDB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDB24u;
label_7bdb24:
    // 0x7bdb24: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x7bdb24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bdb28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bdb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdb2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7bdb2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdb30: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x7bdb30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x7bdb34: 0x26080014  addiu       $t0, $s0, 0x14
    ctx->pc = 0x7bdb34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x7bdb38: 0xc1ef67a  jal         func_7BD9E8
    ctx->pc = 0x7BDB38u;
    SET_GPR_U32(ctx, 31, 0x7BDB40u);
    ctx->pc = 0x7BDB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDB38u;
    // 0x7bdb3c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BD9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD9E8u, 0x7BDB38u, 0x7BDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDB40u;
label_7bdb40:
    // 0x7bdb40: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7BDB40u;
    SET_GPR_U32(ctx, 31, 0x7BDB48u);
    ctx->pc = 0x7BDB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDB40u;
    // 0x7bdb44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7BDB40u, 0x7BDB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDB48u;
label_7bdb48:
    // 0x7bdb48: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x7bdb48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bdb4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bdb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdb50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7bdb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdb54: 0x26080004  addiu       $t0, $s0, 0x4
    ctx->pc = 0x7bdb54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7bdb58: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x7bdb58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdb5c: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x7bdb5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
label_7bdb60:
    // 0x7bdb60: 0xc1ef67a  jal         func_7BD9E8
    ctx->pc = 0x7BDB60u;
    SET_GPR_U32(ctx, 31, 0x7BDB68u);
    ctx->pc = 0x7BD9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD9E8u, 0x7BDB60u, 0x7BDB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDB68u;
label_7bdb68:
    // 0x7bdb68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bdb68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdb6c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7BDB6Cu;
    SET_GPR_U32(ctx, 31, 0x7BDB74u);
    ctx->pc = 0x7BDB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDB6Cu;
    // 0x7bdb70: 0xaf911c40  sw          $s1, 0x1C40($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7BDB6Cu, 0x7BDB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDB74u;
label_7bdb74:
    // 0x7bdb74: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BDB74u;
    SET_GPR_U32(ctx, 31, 0x7BDB7Cu);
    ctx->pc = 0x7BDB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDB74u;
    // 0x7bdb78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BDB74u, 0x7BDB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDB7Cu;
label_7bdb7c:
    // 0x7bdb7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bdb7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bdb80:
    // 0x7bdb80: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7bdb80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bdb84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7bdb84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bdb88: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7bdb88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bdb8c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7bdb8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bdb90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7bdb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bdb94: 0x3e00008  jr          $ra
    ctx->pc = 0x7BDB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDB94u;
        // 0x7bdb98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BDB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BDB9Cu;
    // 0x7bdb9c: 0x0  nop
    ctx->pc = 0x7bdb9cu;
    // NOP
}
