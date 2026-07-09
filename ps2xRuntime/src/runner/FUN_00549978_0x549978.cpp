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

// Function: FUN_00549978
// Address: 0x549978 - 0x549b58
void FUN_00549978_0x549978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549978_0x549978");
#endif

    switch (ctx->pc) {
        case 0x5499ccu: goto label_5499cc;
        case 0x5499d8u: goto label_5499d8;
        case 0x549a08u: goto label_549a08;
        case 0x549a48u: goto label_549a48;
        case 0x549a70u: goto label_549a70;
        case 0x549a84u: goto label_549a84;
        case 0x549a90u: goto label_549a90;
        case 0x549ac0u: goto label_549ac0;
        case 0x549ad0u: goto label_549ad0;
        default: break;
    }

    ctx->pc = 0x549978u;

    // 0x549978: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x549978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x54997c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x54997cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x549980: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x549980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x549984: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x549984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x549988: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x549988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x54998c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54998cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549990: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x549990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x549994: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x549994u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549998: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x549998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x54999c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54999cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5499a0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5499a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5499a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5499a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5499a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5499a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5499ac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5499acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5499b0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5499b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5499b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5499b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5499b8: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x5499b8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x5499bc: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x5499bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x5499c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5499c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5499c4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5499C4u;
    SET_GPR_U32(ctx, 31, 0x5499CCu);
    ctx->pc = 0x5499C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5499C4u;
    // 0x5499c8: 0x8e750000  lw          $s5, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5499C4u, 0x5499CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5499CCu;
label_5499cc:
    // 0x5499cc: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x5499CCu;
    {
        const bool branch_taken_0x5499cc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5499D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5499CCu;
        // 0x5499d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5499cc) {
            ctx->pc = 0x549A00u;
            goto label_549a00;
        }
    }
    ctx->pc = 0x5499D4u;
    // 0x5499d4: 0x26660008  addiu       $a2, $s3, 0x8
    ctx->pc = 0x5499d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_5499d8:
    // 0x5499d8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x5499d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5499dc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x5499dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5499e0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x5499e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x5499e4: 0xf5282b  sltu        $a1, $a3, $s5
    ctx->pc = 0x5499e4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x5499e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5499e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5499ec: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x5499ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x5499f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5499f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5499f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5499f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5499f8: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5499F8u;
    {
        const bool branch_taken_0x5499f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5499FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5499F8u;
        // 0x5499fc: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5499f8) {
            ctx->pc = 0x5499D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5499d8;
        }
    }
    ctx->pc = 0x549A00u;
label_549a00:
    // 0x549a00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x549a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549a04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x549a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_549a08:
    // 0x549a08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x549a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x549a0c: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x549a0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x549a10: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x549A10u;
    {
        const bool branch_taken_0x549a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x549a10) {
            ctx->pc = 0x549A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549A10u;
            // 0x549a14: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549A24u;
            goto label_549a24;
        }
    }
    ctx->pc = 0x549A18u;
    // 0x549a18: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x549a18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549a1c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x549a1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549a20: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x549a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_549a24:
    // 0x549a24: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x549a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x549a28: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x549A28u;
    {
        const bool branch_taken_0x549a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549A28u;
        // 0x549a2c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549a28) {
            ctx->pc = 0x549A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549a08;
        }
    }
    ctx->pc = 0x549A30u;
    // 0x549a30: 0x12a0001e  beqz        $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x549A30u;
    {
        const bool branch_taken_0x549a30 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x549A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549A30u;
        // 0x549a34: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549a30) {
            ctx->pc = 0x549AACu;
            goto label_549aac;
        }
    }
    ctx->pc = 0x549A38u;
    // 0x549a38: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x549a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x549a3c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x549a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x549a40: 0x24170220  addiu       $s7, $zero, 0x220
    ctx->pc = 0x549a40u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x549a44: 0x26720004  addiu       $s2, $s3, 0x4
    ctx->pc = 0x549a44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_549a48:
    // 0x549a48: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x549a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x549a4c: 0x54560014  bnel        $v0, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x549A4Cu;
    {
        const bool branch_taken_0x549a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x549a4c) {
            ctx->pc = 0x549A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549A4Cu;
            // 0x549a50: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549AA0u;
            goto label_549aa0;
        }
    }
    ctx->pc = 0x549A54u;
    // 0x549a54: 0x8e700044  lw          $s0, 0x44($s3)
    ctx->pc = 0x549a54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x549a58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x549a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x549a5c: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x549a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x549a60: 0x2178018  mult        $s0, $s0, $s7
    ctx->pc = 0x549a60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x549a64: 0x26100048  addiu       $s0, $s0, 0x48
    ctx->pc = 0x549a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x549a68: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x549A68u;
    SET_GPR_U32(ctx, 31, 0x549A70u);
    ctx->pc = 0x549A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549A68u;
    // 0x549a6c: 0x2708021  addu        $s0, $s3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x549A68u, 0x549A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549A70u;
label_549a70:
    // 0x549a70: 0x46150502  mul.s       $f20, $f0, $f21
    ctx->pc = 0x549a70u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x549a74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x549a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549a78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x549a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549a7c: 0xc12373e  jal         func_48DCF8
    ctx->pc = 0x549A7Cu;
    SET_GPR_U32(ctx, 31, 0x549A84u);
    ctx->pc = 0x549A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549A7Cu;
    // 0x549a80: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DCF8u, 0x549A7Cu, 0x549A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549A84u;
label_549a84:
    // 0x549a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x549a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549a88: 0xc123754  jal         func_48DD50
    ctx->pc = 0x549A88u;
    SET_GPR_U32(ctx, 31, 0x549A90u);
    ctx->pc = 0x549A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549A88u;
    // 0x549a8c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DD50u, 0x549A88u, 0x549A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549A90u;
label_549a90:
    // 0x549a90: 0x8e620044  lw          $v0, 0x44($s3)
    ctx->pc = 0x549a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x549a94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x549a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x549a98: 0xae620044  sw          $v0, 0x44($s3)
    ctx->pc = 0x549a98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 2));
    // 0x549a9c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x549a9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_549aa0:
    // 0x549aa0: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x549aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x549aa4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x549AA4u;
    {
        const bool branch_taken_0x549aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549AA4u;
        // 0x549aa8: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549aa4) {
            ctx->pc = 0x549A48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549a48;
        }
    }
    ctx->pc = 0x549AACu;
label_549aac:
    // 0x549aac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x549aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x549ab0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x549ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549ab4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x549ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x549ab8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x549AB8u;
    SET_GPR_U32(ctx, 31, 0x549AC0u);
    ctx->pc = 0x549ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549AB8u;
    // 0x549abc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x549AB8u, 0x549AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549AC0u;
label_549ac0:
    // 0x549ac0: 0x12a00018  beqz        $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x549AC0u;
    {
        const bool branch_taken_0x549ac0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x549AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549AC0u;
        // 0x549ac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549ac0) {
            ctx->pc = 0x549B24u;
            goto label_549b24;
        }
    }
    ctx->pc = 0x549AC8u;
    // 0x549ac8: 0x24080220  addiu       $t0, $zero, 0x220
    ctx->pc = 0x549ac8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x549acc: 0x26660004  addiu       $a2, $s3, 0x4
    ctx->pc = 0x549accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_549ad0:
    // 0x549ad0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x549ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x549ad4: 0x1096000f  beq         $a0, $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x549AD4u;
    {
        const bool branch_taken_0x549ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        ctx->pc = 0x549AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549AD4u;
        // 0x549ad8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549ad4) {
            ctx->pc = 0x549B14u;
            goto label_549b14;
        }
    }
    ctx->pc = 0x549ADCu;
    // 0x549adc: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x549adcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x549ae0: 0x3a41821  addu        $v1, $sp, $a0
    ctx->pc = 0x549ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x549ae4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x549ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x549ae8: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x549ae8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x549aec: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x549aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x549af0: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x549af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x549af4: 0x2463002c  addiu       $v1, $v1, 0x2C
    ctx->pc = 0x549af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x549af8: 0xaca301b0  sw          $v1, 0x1B0($a1)
    ctx->pc = 0x549af8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 432), GPR_U32(ctx, 3));
    // 0x549afc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x549afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x549b00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x549b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x549b04: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x549b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x549b08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x549b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x549b0c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x549b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x549b10: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x549b10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_549b14:
    // 0x549b14: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x549b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x549b18: 0xf5102b  sltu        $v0, $a3, $s5
    ctx->pc = 0x549b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x549b1c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x549B1Cu;
    {
        const bool branch_taken_0x549b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549B1Cu;
        // 0x549b20: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549b1c) {
            ctx->pc = 0x549AD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549ad0;
        }
    }
    ctx->pc = 0x549B24u;
label_549b24:
    // 0x549b24: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x549b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x549b28: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x549b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x549b2c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x549b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x549b30: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x549b30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x549b34: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x549b34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x549b38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x549b38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x549b3c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x549b3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x549b40: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x549b40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x549b44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x549b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549b48: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x549b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x549b4c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x549b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x549b50: 0x3e00008  jr          $ra
    ctx->pc = 0x549B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549B50u;
        // 0x549b54: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549B58u;
}
