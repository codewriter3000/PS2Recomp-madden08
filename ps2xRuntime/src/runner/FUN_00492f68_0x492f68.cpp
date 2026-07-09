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

// Function: FUN_00492f68
// Address: 0x492f68 - 0x493148
void FUN_00492f68_0x492f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00492f68_0x492f68");
#endif

    switch (ctx->pc) {
        case 0x492fbcu: goto label_492fbc;
        case 0x492fc8u: goto label_492fc8;
        case 0x492ff8u: goto label_492ff8;
        case 0x493038u: goto label_493038;
        case 0x493060u: goto label_493060;
        case 0x493074u: goto label_493074;
        case 0x493080u: goto label_493080;
        case 0x4930b0u: goto label_4930b0;
        case 0x4930c0u: goto label_4930c0;
        default: break;
    }

    ctx->pc = 0x492f68u;

    // 0x492f68: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x492f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x492f6c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x492f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x492f70: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x492f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x492f74: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x492f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x492f78: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x492f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x492f7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x492f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492f80: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x492f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x492f84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x492f84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492f88: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x492f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x492f8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x492f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492f90: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x492f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x492f94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x492f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492f98: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x492f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x492f9c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x492f9cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492fa0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x492fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x492fa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x492fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x492fa8: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x492fa8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x492fac: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x492facu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x492fb0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x492fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x492fb4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x492FB4u;
    SET_GPR_U32(ctx, 31, 0x492FBCu);
    ctx->pc = 0x492FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492FB4u;
    // 0x492fb8: 0x8e750000  lw          $s5, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x492FB4u, 0x492FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492FBCu;
label_492fbc:
    // 0x492fbc: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x492FBCu;
    {
        const bool branch_taken_0x492fbc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x492FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492FBCu;
        // 0x492fc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492fbc) {
            ctx->pc = 0x492FF0u;
            goto label_492ff0;
        }
    }
    ctx->pc = 0x492FC4u;
    // 0x492fc4: 0x26660008  addiu       $a2, $s3, 0x8
    ctx->pc = 0x492fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_492fc8:
    // 0x492fc8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x492fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x492fcc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x492fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x492fd0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x492fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x492fd4: 0xf5282b  sltu        $a1, $a3, $s5
    ctx->pc = 0x492fd4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x492fd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x492fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x492fdc: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x492fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x492fe0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x492fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x492fe4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x492fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x492fe8: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x492FE8u;
    {
        const bool branch_taken_0x492fe8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x492FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492FE8u;
        // 0x492fec: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492fe8) {
            ctx->pc = 0x492FC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_492fc8;
        }
    }
    ctx->pc = 0x492FF0u;
label_492ff0:
    // 0x492ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x492ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492ff4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x492ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_492ff8:
    // 0x492ff8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x492ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x492ffc: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x492ffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x493000: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x493000u;
    {
        const bool branch_taken_0x493000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x493000) {
            ctx->pc = 0x493004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x493000u;
            // 0x493004: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x493014u;
            goto label_493014;
        }
    }
    ctx->pc = 0x493008u;
    // 0x493008: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x493008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49300c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x49300cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493010: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x493010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_493014:
    // 0x493014: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x493014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x493018: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x493018u;
    {
        const bool branch_taken_0x493018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493018u;
        // 0x49301c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493018) {
            ctx->pc = 0x492FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_492ff8;
        }
    }
    ctx->pc = 0x493020u;
    // 0x493020: 0x12a0001e  beqz        $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x493020u;
    {
        const bool branch_taken_0x493020 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x493024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493020u;
        // 0x493024: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493020) {
            ctx->pc = 0x49309Cu;
            goto label_49309c;
        }
    }
    ctx->pc = 0x493028u;
    // 0x493028: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x493028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x49302c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x49302cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x493030: 0x24170220  addiu       $s7, $zero, 0x220
    ctx->pc = 0x493030u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x493034: 0x26720004  addiu       $s2, $s3, 0x4
    ctx->pc = 0x493034u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_493038:
    // 0x493038: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x493038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x49303c: 0x54560014  bnel        $v0, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x49303Cu;
    {
        const bool branch_taken_0x49303c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x49303c) {
            ctx->pc = 0x493040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49303Cu;
            // 0x493040: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x493090u;
            goto label_493090;
        }
    }
    ctx->pc = 0x493044u;
    // 0x493044: 0x8e700144  lw          $s0, 0x144($s3)
    ctx->pc = 0x493044u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 324)));
    // 0x493048: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x493048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49304c: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x49304cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x493050: 0x2178018  mult        $s0, $s0, $s7
    ctx->pc = 0x493050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x493054: 0x26100148  addiu       $s0, $s0, 0x148
    ctx->pc = 0x493054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x493058: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x493058u;
    SET_GPR_U32(ctx, 31, 0x493060u);
    ctx->pc = 0x49305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493058u;
    // 0x49305c: 0x2708021  addu        $s0, $s3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x493058u, 0x493060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493060u;
label_493060:
    // 0x493060: 0x46150502  mul.s       $f20, $f0, $f21
    ctx->pc = 0x493060u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x493064: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x493064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493068: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x493068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49306c: 0xc12373e  jal         func_48DCF8
    ctx->pc = 0x49306Cu;
    SET_GPR_U32(ctx, 31, 0x493074u);
    ctx->pc = 0x493070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49306Cu;
    // 0x493070: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DCF8u, 0x49306Cu, 0x493074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493074u;
label_493074:
    // 0x493074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x493074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493078: 0xc123754  jal         func_48DD50
    ctx->pc = 0x493078u;
    SET_GPR_U32(ctx, 31, 0x493080u);
    ctx->pc = 0x49307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493078u;
    // 0x49307c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DD50u, 0x493078u, 0x493080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493080u;
label_493080:
    // 0x493080: 0x8e620144  lw          $v0, 0x144($s3)
    ctx->pc = 0x493080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 324)));
    // 0x493084: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x493084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x493088: 0xae620144  sw          $v0, 0x144($s3)
    ctx->pc = 0x493088u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 324), GPR_U32(ctx, 2));
    // 0x49308c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x49308cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_493090:
    // 0x493090: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x493090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x493094: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x493094u;
    {
        const bool branch_taken_0x493094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493094u;
        // 0x493098: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493094) {
            ctx->pc = 0x493038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_493038;
        }
    }
    ctx->pc = 0x49309Cu;
label_49309c:
    // 0x49309c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x49309cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4930a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4930a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4930a4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x4930a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4930a8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x4930A8u;
    SET_GPR_U32(ctx, 31, 0x4930B0u);
    ctx->pc = 0x4930ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4930A8u;
    // 0x4930ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x4930A8u, 0x4930B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4930B0u;
label_4930b0:
    // 0x4930b0: 0x12a00018  beqz        $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x4930B0u;
    {
        const bool branch_taken_0x4930b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4930B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4930B0u;
        // 0x4930b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4930b0) {
            ctx->pc = 0x493114u;
            goto label_493114;
        }
    }
    ctx->pc = 0x4930B8u;
    // 0x4930b8: 0x24080220  addiu       $t0, $zero, 0x220
    ctx->pc = 0x4930b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x4930bc: 0x26660004  addiu       $a2, $s3, 0x4
    ctx->pc = 0x4930bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_4930c0:
    // 0x4930c0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x4930c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4930c4: 0x1096000f  beq         $a0, $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x4930C4u;
    {
        const bool branch_taken_0x4930c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        ctx->pc = 0x4930C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4930C4u;
        // 0x4930c8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4930c4) {
            ctx->pc = 0x493104u;
            goto label_493104;
        }
    }
    ctx->pc = 0x4930CCu;
    // 0x4930cc: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x4930ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4930d0: 0x3a41821  addu        $v1, $sp, $a0
    ctx->pc = 0x4930d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x4930d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4930d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4930d8: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x4930d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4930dc: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x4930dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x4930e0: 0x8c430148  lw          $v1, 0x148($v0)
    ctx->pc = 0x4930e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 328)));
    // 0x4930e4: 0x2463002c  addiu       $v1, $v1, 0x2C
    ctx->pc = 0x4930e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x4930e8: 0xaca301b0  sw          $v1, 0x1B0($a1)
    ctx->pc = 0x4930e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 432), GPR_U32(ctx, 3));
    // 0x4930ec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x4930ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4930f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4930f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4930f4: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x4930f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4930f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4930f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4930fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4930fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x493100: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x493100u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_493104:
    // 0x493104: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x493104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x493108: 0xf5102b  sltu        $v0, $a3, $s5
    ctx->pc = 0x493108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x49310c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x49310Cu;
    {
        const bool branch_taken_0x49310c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49310Cu;
        // 0x493110: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49310c) {
            ctx->pc = 0x4930C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4930c0;
        }
    }
    ctx->pc = 0x493114u;
label_493114:
    // 0x493114: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x493114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x493118: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x493118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49311c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x49311cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x493120: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x493120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x493124: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x493124u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x493128: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x493128u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49312c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x49312cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x493130: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x493130u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x493134: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x493134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x493138: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x493138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x49313c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x49313cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x493140: 0x3e00008  jr          $ra
    ctx->pc = 0x493140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x493144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493140u;
        // 0x493144: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493148u;
}
