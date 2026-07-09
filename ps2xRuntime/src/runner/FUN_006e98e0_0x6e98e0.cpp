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

// Function: FUN_006e98e0
// Address: 0x6e98e0 - 0x6e9b00
void FUN_006e98e0_0x6e98e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e98e0_0x6e98e0");
#endif

    switch (ctx->pc) {
        case 0x6e9938u: goto label_6e9938;
        case 0x6e9988u: goto label_6e9988;
        case 0x6e99dcu: goto label_6e99dc;
        case 0x6e99f0u: goto label_6e99f0;
        case 0x6e9a40u: goto label_6e9a40;
        case 0x6e9a80u: goto label_6e9a80;
        case 0x6e9a8cu: goto label_6e9a8c;
        case 0x6e9a9cu: goto label_6e9a9c;
        case 0x6e9ad0u: goto label_6e9ad0;
        default: break;
    }

    ctx->pc = 0x6e98e0u;

    // 0x6e98e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6e98e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6e98e4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e98e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e98e8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6e98e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6e98ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e98ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e98f0: 0x8c62d700  lw          $v0, -0x2900($v1)
    ctx->pc = 0x6e98f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86D700u));
    // 0x6e98f4: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x6e98f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e98f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6e98f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6e98fc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6e98fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6e9900: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6e9900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6e9904: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6e9904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6e9908: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6e9908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6e990c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6e990cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6e9910: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6e9910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6e9914: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x6e9914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x6e9918: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6E9918u;
    {
        const bool branch_taken_0x6e9918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9918u;
        // 0x6e991c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9918) {
            ctx->pc = 0x6E9A0Cu;
            goto label_6e9a0c;
        }
    }
    ctx->pc = 0x6E9920u;
    // 0x6e9920: 0x26f2d700  addiu       $s2, $s7, -0x2900
    ctx->pc = 0x6e9920u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294956800));
    // 0x6e9924: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x6e9924u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e9928: 0x26540010  addiu       $s4, $s2, 0x10
    ctx->pc = 0x6e9928u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x6e992c: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x6e992cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9930: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x6e9930u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e9934: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x6e9934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_6e9938:
    // 0x6e9938: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x6e9938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6e993c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x6e993cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6e9940: 0x4c00021  bltz        $a2, . + 4 + (0x21 << 2)
    ctx->pc = 0x6E9940u;
    {
        const bool branch_taken_0x6e9940 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x6E9944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9940u;
        // 0x6e9944: 0x24f30001  addiu       $s3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9940) {
            ctx->pc = 0x6E99C8u;
            goto label_6e99c8;
        }
    }
    ctx->pc = 0x6E9948u;
    // 0x6e9948: 0xf11018  mult        $v0, $a3, $s1
    ctx->pc = 0x6e9948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6e994c: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x6e994cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6e9950: 0xd11018  mult        $v0, $a2, $s1
    ctx->pc = 0x6e9950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6e9954: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x6e9954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e9958: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x6e9958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6e995c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6e995cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6e9960: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E9960u;
    {
        const bool branch_taken_0x6e9960 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E9964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9960u;
        // 0x6e9964: 0xf51018  mult        $v0, $a3, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9960) {
            ctx->pc = 0x6E99A8u;
            goto label_6e99a8;
        }
    }
    ctx->pc = 0x6E9968u;
    // 0x6e9968: 0x61c00  sll         $v1, $a2, 16
    ctx->pc = 0x6e9968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x6e996c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6e996cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9970: 0x564021  addu        $t0, $v0, $s6
    ctx->pc = 0x6e9970u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6e9974: 0xd51018  mult        $v0, $a2, $s5
    ctx->pc = 0x6e9974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6e9978: 0x562821  addu        $a1, $v0, $s6
    ctx->pc = 0x6e9978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6e997c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e997cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9980: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6e9980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e9984: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6e9984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6e9988:
    // 0x6e9988: 0x24a5ffec  addiu       $a1, $a1, -0x14
    ctx->pc = 0x6e9988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967276));
    // 0x6e998c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x6e998cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6e9990: 0x4c0000d  bltz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x6E9990u;
    {
        const bool branch_taken_0x6e9990 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x6E9994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9990u;
        // 0x6e9994: 0x892021  addu        $a0, $a0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9990) {
            ctx->pc = 0x6E99C8u;
            goto label_6e99c8;
        }
    }
    ctx->pc = 0x6E9998u;
    // 0x6e9998: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x6e9998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6e999c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6e999cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6e99a0: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6E99A0u;
    {
        const bool branch_taken_0x6e99a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E99A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E99A0u;
        // 0x6e99a4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e99a0) {
            ctx->pc = 0x6E9988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e9988;
        }
    }
    ctx->pc = 0x6E99A8u;
label_6e99a8:
    // 0x6e99a8: 0x4c00007  bltz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E99A8u;
    {
        const bool branch_taken_0x6e99a8 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x6E99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E99A8u;
        // 0x6e99ac: 0xd11818  mult        $v1, $a2, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e99a8) {
            ctx->pc = 0x6E99C8u;
            goto label_6e99c8;
        }
    }
    ctx->pc = 0x6E99B0u;
    // 0x6e99b0: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x6e99b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x6e99b4: 0xf11818  mult        $v1, $a3, $s1
    ctx->pc = 0x6e99b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6e99b8: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x6e99b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x6e99bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6e99bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e99c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6E99C0u;
    {
        const bool branch_taken_0x6e99c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E99C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E99C0u;
        // 0x6e99c4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e99c0) {
            ctx->pc = 0x6E99F0u;
            goto label_6e99f0;
        }
    }
    ctx->pc = 0x6E99C8u;
label_6e99c8:
    // 0x6e99c8: 0xf18018  mult        $s0, $a3, $s1
    ctx->pc = 0x6e99c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6e99cc: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x6e99ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6e99d0: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x6e99d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x6e99d4: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x6E99D4u;
    SET_GPR_U32(ctx, 31, 0x6E99DCu);
    ctx->pc = 0x6E99D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E99D4u;
    // 0x6e99d8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x6E99D4u, 0x6E99DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E99DCu;
label_6e99dc:
    // 0x6e99dc: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x6e99dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x6e99e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e99e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e99e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6e99e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6e99e8: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x6E99E8u;
    SET_GPR_U32(ctx, 31, 0x6E99F0u);
    ctx->pc = 0x6E99ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E99E8u;
    // 0x6e99ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x6E99E8u, 0x6E99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E99F0u;
label_6e99f0:
    // 0x6e99f0: 0x131400  sll         $v0, $s3, 16
    ctx->pc = 0x6e99f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x6e99f4: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x6e99f4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6e99f8: 0xf11018  mult        $v0, $a3, $s1
    ctx->pc = 0x6e99f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6e99fc: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x6e99fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6e9a00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6e9a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e9a04: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x6E9A04u;
    {
        const bool branch_taken_0x6e9a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E9A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9A04u;
        // 0x6e9a08: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9a04) {
            ctx->pc = 0x6E9938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e9938;
        }
    }
    ctx->pc = 0x6E9A0Cu;
label_6e9a0c:
    // 0x6e9a0c: 0x26e4d700  addiu       $a0, $s7, -0x2900
    ctx->pc = 0x6e9a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294956800));
    // 0x6e9a10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e9a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9a14: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x6e9a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6e9a18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6e9a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6e9a1c: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6E9A1Cu;
    {
        const bool branch_taken_0x6e9a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E9A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9A1Cu;
        // 0x6e9a20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9a1c) {
            ctx->pc = 0x6E9AC8u;
            goto label_6e9ac8;
        }
    }
    ctx->pc = 0x6E9A24u;
    // 0x6e9a24: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x6e9a24u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9a28: 0x24970008  addiu       $s7, $a0, 0x8
    ctx->pc = 0x6e9a28u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6e9a2c: 0x24160014  addiu       $s6, $zero, 0x14
    ctx->pc = 0x6e9a2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e9a30: 0x24950004  addiu       $s5, $a0, 0x4
    ctx->pc = 0x6e9a30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6e9a34: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x6e9a34u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x6e9a38: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x6e9a38u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e9a3c: 0xf61818  mult        $v1, $a3, $s6
    ctx->pc = 0x6e9a3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6e9a40:
    // 0x6e9a40: 0x772021  addu        $a0, $v1, $s7
    ctx->pc = 0x6e9a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x6e9a44: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x6e9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6e9a48: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6e9a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6e9a4c: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x6e9a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e9a50: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6e9a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6e9a54: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6E9A54u;
    {
        const bool branch_taken_0x6e9a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9A54u;
        // 0x6e9a58: 0x24f30001  addiu       $s3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9a54) {
            ctx->pc = 0x6E9AACu;
            goto label_6e9aac;
        }
    }
    ctx->pc = 0x6E9A5Cu;
    // 0x6e9a5c: 0xfe1018  mult        $v0, $a3, $fp
    ctx->pc = 0x6e9a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6e9a60: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e9a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e9a64: 0x2463d708  addiu       $v1, $v1, -0x28F8
    ctx->pc = 0x6e9a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956808));
    // 0x6e9a68: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x6e9a68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e9a6c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e9a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e9a70: 0x2463d710  addiu       $v1, $v1, -0x28F0
    ctx->pc = 0x6e9a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956816));
    // 0x6e9a74: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x6e9a74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e9a78: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6e9a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6e9a7c: 0x0  nop
    ctx->pc = 0x6e9a7cu;
    // NOP
label_6e9a80:
    // 0x6e9a80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e9a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9a84: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x6E9A84u;
    SET_GPR_U32(ctx, 31, 0x6E9A8Cu);
    ctx->pc = 0x6E9A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9A84u;
    // 0x6e9a88: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x6E9A84u, 0x6E9A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9A8Cu;
label_6e9a8c:
    // 0x6e9a8c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6e9a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6e9a90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e9a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9a94: 0xc1f64c0  jal         func_7D9300
    ctx->pc = 0x6E9A94u;
    SET_GPR_U32(ctx, 31, 0x6E9A9Cu);
    ctx->pc = 0x6E9A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9A94u;
    // 0x6e9a98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9300u, 0x6E9A94u, 0x6E9A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9A9Cu;
label_6e9a9c:
    // 0x6e9a9c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6e9a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e9aa0: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6e9aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6e9aa4: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x6E9AA4u;
    {
        const bool branch_taken_0x6e9aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9aa4) {
            ctx->pc = 0x6E9AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E9AA4u;
            // 0x6e9aa8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E9A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e9a80;
        }
    }
    ctx->pc = 0x6E9AACu;
label_6e9aac:
    // 0x6e9aac: 0x131400  sll         $v0, $s3, 16
    ctx->pc = 0x6e9aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x6e9ab0: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x6e9ab0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6e9ab4: 0xf61018  mult        $v0, $a3, $s6
    ctx->pc = 0x6e9ab4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6e9ab8: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x6e9ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x6e9abc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6e9abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e9ac0: 0x1454ffdf  bne         $v0, $s4, . + 4 + (-0x21 << 2)
    ctx->pc = 0x6E9AC0u;
    {
        const bool branch_taken_0x6e9ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x6E9AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9AC0u;
        // 0x6e9ac4: 0xf61818  mult        $v1, $a3, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9ac0) {
            ctx->pc = 0x6E9A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e9a40;
        }
    }
    ctx->pc = 0x6E9AC8u;
label_6e9ac8:
    // 0x6e9ac8: 0xc1b904e  jal         func_6E4138
    ctx->pc = 0x6E9AC8u;
    SET_GPR_U32(ctx, 31, 0x6E9AD0u);
    ctx->pc = 0x6E4138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4138u, 0x6E9AC8u, 0x6E9AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9AD0u;
label_6e9ad0:
    // 0x6e9ad0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6e9ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e9ad4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6e9ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e9ad8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6e9ad8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e9adc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6e9adcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e9ae0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6e9ae0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e9ae4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6e9ae4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e9ae8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6e9ae8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e9aec: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6e9aecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e9af0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x6e9af0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e9af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e9af8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9AF8u;
        // 0x6e9afc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9B00u;
}
