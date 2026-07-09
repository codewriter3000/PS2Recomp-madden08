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

// Function: sub_007E98E0
// Address: 0x7e98e0 - 0x7e9b38
void sub_007E98E0_0x7e98e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E98E0_0x7e98e0");
#endif

    switch (ctx->pc) {
        case 0x7e9978u: goto label_7e9978;
        case 0x7e99a8u: goto label_7e99a8;
        case 0x7e99b4u: goto label_7e99b4;
        case 0x7e99f0u: goto label_7e99f0;
        case 0x7e9a24u: goto label_7e9a24;
        case 0x7e9a74u: goto label_7e9a74;
        case 0x7e9a98u: goto label_7e9a98;
        case 0x7e9ad8u: goto label_7e9ad8;
        default: break;
    }

    ctx->pc = 0x7e98e0u;

label_7e98e0:
    // 0x7e98e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7e98e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7e98e4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7e98e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7e98e8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7e98e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7e98ec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7e98ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e98f0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7e98f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7e98f4: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x7e98f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e98f8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7e98f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7e98fc: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x7e98fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9900: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7e9900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7e9904: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x7e9904u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9908: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7e9908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7e990c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7e990cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7e9910: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7e9910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7e9914: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7e9914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7e9918: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7e9918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7e991c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x7e991cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x7e9920: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x7e9920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x7e9924: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x7e9924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x7e9928: 0x12a00073  beqz        $s5, . + 4 + (0x73 << 2)
    ctx->pc = 0x7E9928u;
    {
        const bool branch_taken_0x7e9928 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9928u;
        // 0x7e992c: 0xafab002c  sw          $t3, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9928) {
            ctx->pc = 0x7E9AF8u;
            goto label_7e9af8;
        }
    }
    ctx->pc = 0x7E9930u;
    // 0x7e9930: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x7e9930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x7e9934: 0x10600070  beqz        $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x7E9934u;
    {
        const bool branch_taken_0x7e9934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9934u;
        // 0x7e9938: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9934) {
            ctx->pc = 0x7E9AF8u;
            goto label_7e9af8;
        }
    }
    ctx->pc = 0x7E993Cu;
    // 0x7e993c: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x7e993cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e9940: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x7e9940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e9944: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x7e9944u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e9948: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x7e9948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7e994c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e994cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e9950: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x7E9950u;
    {
        const bool branch_taken_0x7e9950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9950u;
        // 0x7e9954: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9950) {
            ctx->pc = 0x7E9AFCu;
            goto label_7e9afc;
        }
    }
    ctx->pc = 0x7E9958u;
    // 0x7e9958: 0x8c620060  lw          $v0, 0x60($v1)
    ctx->pc = 0x7e9958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x7e995c: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x7E995Cu;
    {
        const bool branch_taken_0x7e995c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E995Cu;
        // 0x7e9960: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e995c) {
            ctx->pc = 0x7E9AFCu;
            goto label_7e9afc;
        }
    }
    ctx->pc = 0x7E9964u;
    // 0x7e9964: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x7e9964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x7e9968: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7e9968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e996c: 0x4800048  bltz        $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x7E996Cu;
    {
        const bool branch_taken_0x7e996c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7E9970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E996Cu;
        // 0x7e9970: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e996c) {
            ctx->pc = 0x7E9A90u;
            goto label_7e9a90;
        }
    }
    ctx->pc = 0x7E9974u;
    // 0x7e9974: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7e9974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7e9978:
    // 0x7e9978: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x7e9978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7e997c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7e997cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7e9980: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x7e9980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x7e9984: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e9984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e9988: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x7e9988u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e998c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e998cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7e9990: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e9990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e9994: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x7E9994u;
    {
        const bool branch_taken_0x7e9994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9994u;
        // 0x7e9998: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9994) {
            ctx->pc = 0x7E9A84u;
            goto label_7e9a84;
        }
    }
    ctx->pc = 0x7E999Cu;
    // 0x7e999c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x7e999cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7e99a0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7E99A0u;
    {
        const bool branch_taken_0x7e99a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E99A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E99A0u;
        // 0x7e99a4: 0x2451ffff  addiu       $s1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e99a0) {
            ctx->pc = 0x7E9A24u;
            goto label_7e9a24;
        }
    }
    ctx->pc = 0x7E99A8u;
label_7e99a8:
    // 0x7e99a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7e99a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e99ac: 0xc1fa00e  jal         func_7E8038
    ctx->pc = 0x7E99ACu;
    SET_GPR_U32(ctx, 31, 0x7E99B4u);
    ctx->pc = 0x7E99B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E99ACu;
    // 0x7e99b0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8038u, 0x7E99ACu, 0x7E99B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E99B4u;
label_7e99b4:
    // 0x7e99b4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E99B4u;
    {
        const bool branch_taken_0x7e99b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E99B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E99B4u;
        // 0x7e99b8: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e99b4) {
            ctx->pc = 0x7E99F8u;
            goto label_7e99f8;
        }
    }
    ctx->pc = 0x7E99BCu;
    // 0x7e99bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e99bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e99c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e99c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e99c4: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x7e99c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x7e99c8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7e99c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7e99cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e99ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e99d0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7e99d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x7e99d4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e99d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e99d8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7e99d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e99dc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x7e99dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7e99e0: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x7e99e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7e99e4: 0x8faa002c  lw          $t2, 0x2C($sp)
    ctx->pc = 0x7e99e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x7e99e8: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E99E8u;
    SET_GPR_U32(ctx, 31, 0x7E99F0u);
    ctx->pc = 0x7E99ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E99E8u;
    // 0x7e99ec: 0x8e860000  lw          $a2, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E99E8u, 0x7E99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E99F0u;
label_7e99f0:
    // 0x7e99f0: 0x10520024  beq         $v0, $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x7E99F0u;
    {
        const bool branch_taken_0x7e99f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x7E99F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E99F0u;
        // 0x7e99f4: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e99f0) {
            ctx->pc = 0x7E9A84u;
            goto label_7e9a84;
        }
    }
    ctx->pc = 0x7E99F8u;
label_7e99f8:
    // 0x7e99f8: 0x27c2ffff  addiu       $v0, $fp, -0x1
    ctx->pc = 0x7e99f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x7e99fc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7e99fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7e9a00: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7E9A00u;
    {
        const bool branch_taken_0x7e9a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E9A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9A00u;
        // 0x7e9a04: 0x8fa300e0  lw          $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9a00) {
            ctx->pc = 0x7E9A80u;
            goto label_7e9a80;
        }
    }
    ctx->pc = 0x7E9A08u;
    // 0x7e9a08: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E9A08u;
    {
        const bool branch_taken_0x7e9a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e9a08) {
            ctx->pc = 0x7E9A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9A08u;
            // 0x7e9a0c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9A24u;
            goto label_7e9a24;
        }
    }
    ctx->pc = 0x7E9A10u;
    // 0x7e9a10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e9a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e9a14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e9a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e9a18: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x7E9A18u;
    {
        const bool branch_taken_0x7e9a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E9A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9A18u;
        // 0x7e9a1c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9a18) {
            ctx->pc = 0x7E9A84u;
            goto label_7e9a84;
        }
    }
    ctx->pc = 0x7E9A20u;
    // 0x7e9a20: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7e9a20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_7e9a24:
    // 0x7e9a24: 0x6200016  bltz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x7E9A24u;
    {
        const bool branch_taken_0x7e9a24 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7E9A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9A24u;
        // 0x7e9a28: 0x1118c0  sll         $v1, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9a24) {
            ctx->pc = 0x7E9A80u;
            goto label_7e9a80;
        }
    }
    ctx->pc = 0x7E9A2Cu;
    // 0x7e9a2c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x7e9a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7e9a30: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x7e9a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e9a34: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x7e9a34u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e9a38: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7e9a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e9a3c: 0x5482fff9  bnel        $a0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E9A3Cu;
    {
        const bool branch_taken_0x7e9a3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e9a3c) {
            ctx->pc = 0x7E9A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9A3Cu;
            // 0x7e9a40: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9A24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e9a24;
        }
    }
    ctx->pc = 0x7E9A44u;
    // 0x7e9a44: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x7e9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7e9a48: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e9a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9a4c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7e9a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9a50: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x7e9a50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9a54: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7e9a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7e9a58: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7e9a58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9a5c: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x7e9a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7e9a60: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x7e9a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e9a64: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x7e9a64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e9a68: 0x8faa0028  lw          $t2, 0x28($sp)
    ctx->pc = 0x7e9a68u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7e9a6c: 0xc1fa638  jal         func_7E98E0
    ctx->pc = 0x7E9A6Cu;
    SET_GPR_U32(ctx, 31, 0x7E9A74u);
    ctx->pc = 0x7E9A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9A6Cu;
    // 0x7e9a70: 0x8fab002c  lw          $t3, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E98E0u;
    goto label_7e98e0;
    ctx->pc = 0x7E9A74u;
label_7e9a74:
    // 0x7e9a74: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7e9a74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9a78: 0x57d2ffcb  bnel        $fp, $s2, . + 4 + (-0x35 << 2)
    ctx->pc = 0x7E9A78u;
    {
        const bool branch_taken_0x7e9a78 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 18));
        if (branch_taken_0x7e9a78) {
            ctx->pc = 0x7E9A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9A78u;
            // 0x7e9a7c: 0x96050004  lhu         $a1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E99A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e99a8;
        }
    }
    ctx->pc = 0x7E9A80u;
label_7e9a80:
    // 0x7e9a80: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7e9a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7e9a84:
    // 0x7e9a84: 0x481ffbc  bgez        $a0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x7E9A84u;
    {
        const bool branch_taken_0x7e9a84 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7E9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9A84u;
        // 0x7e9a88: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9a84) {
            ctx->pc = 0x7E9978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e9978;
        }
    }
    ctx->pc = 0x7E9A8Cu;
    // 0x7e9a8c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7e9a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7e9a90:
    // 0x7e9a90: 0xc1f9ffa  jal         func_7E7FE8
    ctx->pc = 0x7E9A90u;
    SET_GPR_U32(ctx, 31, 0x7E9A98u);
    ctx->pc = 0x7E9A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9A90u;
    // 0x7e9a94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7FE8u, 0x7E9A90u, 0x7E9A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9A98u;
label_7e9a98:
    // 0x7e9a98: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7E9A98u;
    {
        const bool branch_taken_0x7e9a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9A98u;
        // 0x7e9a9c: 0x8fa300e0  lw          $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9a98) {
            ctx->pc = 0x7E9AF0u;
            goto label_7e9af0;
        }
    }
    ctx->pc = 0x7E9AA0u;
    // 0x7e9aa0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7e9aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e9aa4: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x7e9aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x7e9aa8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e9aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9aac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e9aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e9ab0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7e9ab0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9ab4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7e9ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x7e9ab8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e9ab8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9abc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x7e9abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x7e9ac0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7e9ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9ac4: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x7e9ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7e9ac8: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x7e9ac8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7e9acc: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x7e9accu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7e9ad0: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E9AD0u;
    SET_GPR_U32(ctx, 31, 0x7E9AD8u);
    ctx->pc = 0x7E9AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9AD0u;
    // 0x7e9ad4: 0x8faa002c  lw          $t2, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E9AD0u, 0x7E9AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9AD8u;
label_7e9ad8:
    // 0x7e9ad8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7e9ad8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9adc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7e9adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e9ae0: 0x13c20003  beq         $fp, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E9AE0u;
    {
        const bool branch_taken_0x7e9ae0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E9AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9AE0u;
        // 0x7e9ae4: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9ae0) {
            ctx->pc = 0x7E9AF0u;
            goto label_7e9af0;
        }
    }
    ctx->pc = 0x7E9AE8u;
    // 0x7e9ae8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E9AE8u;
    {
        const bool branch_taken_0x7e9ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e9ae8) {
            ctx->pc = 0x7E9AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9AE8u;
            // 0x7e9aec: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9AF0u;
            goto label_7e9af0;
        }
    }
    ctx->pc = 0x7E9AF0u;
label_7e9af0:
    // 0x7e9af0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E9AF0u;
    {
        const bool branch_taken_0x7e9af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9AF0u;
        // 0x7e9af4: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9af0) {
            ctx->pc = 0x7E9AFCu;
            goto label_7e9afc;
        }
    }
    ctx->pc = 0x7E9AF8u;
label_7e9af8:
    // 0x7e9af8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e9af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e9afc:
    // 0x7e9afc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7e9afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7e9b00: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7e9b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7e9b04: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7e9b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7e9b08: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7e9b08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e9b0c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7e9b0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e9b10: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7e9b10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e9b14: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7e9b14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e9b18: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7e9b18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e9b1c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7e9b1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e9b20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7e9b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e9b24: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9B24u;
        // 0x7e9b28: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9B2Cu;
    // 0x7e9b2c: 0x0  nop
    ctx->pc = 0x7e9b2cu;
    // NOP
    // 0x7e9b30: 0x27bd00e0  addiu       $sp, $sp, 0xE0
    ctx->pc = 0x7e9b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x7e9b34: 0x0  nop
    ctx->pc = 0x7e9b34u;
    // NOP
}
