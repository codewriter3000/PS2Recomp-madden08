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

// Function: FUN_0067a6c8
// Address: 0x67a6c8 - 0x67a8a0
void FUN_0067a6c8_0x67a6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067a6c8_0x67a6c8");
#endif

    switch (ctx->pc) {
        case 0x67a778u: goto label_67a778;
        case 0x67a7acu: goto label_67a7ac;
        case 0x67a834u: goto label_67a834;
        case 0x67a868u: goto label_67a868;
        default: break;
    }

    ctx->pc = 0x67a6c8u;

    // 0x67a6c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x67a6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x67a6cc: 0x2ca2003c  sltiu       $v0, $a1, 0x3C
    ctx->pc = 0x67a6ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x67a6d0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x67a6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x67a6d4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x67a6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x67a6d8: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x67a6d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67a6dc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x67a6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x67a6e0: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x67a6e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a6e4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x67a6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x67a6e8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x67a6e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a6ec: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x67a6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x67a6f0: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x67a6f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a6f4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x67a6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x67a6f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a6fc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x67a6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x67a700: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x67a700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x67a704: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x67a704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x67a708: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x67a708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x67a70c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x67a70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x67a710: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x67a710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x67a714: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x67a714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67a718: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x67a718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x67a71c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x67A71Cu;
    {
        const bool branch_taken_0x67a71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A71Cu;
        // 0x67a720: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a71c) {
            ctx->pc = 0x67A760u;
            goto label_67a760;
        }
    }
    ctx->pc = 0x67A724u;
    // 0x67a724: 0x24a2ffc4  addiu       $v0, $a1, -0x3C
    ctx->pc = 0x67a724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967236));
    // 0x67a728: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x67a728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x67a72c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x67A72Cu;
    {
        const bool branch_taken_0x67a72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A72Cu;
        // 0x67a730: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a72c) {
            ctx->pc = 0x67A764u;
            goto label_67a764;
        }
    }
    ctx->pc = 0x67A734u;
    // 0x67a734: 0x24a2ffba  addiu       $v0, $a1, -0x46
    ctx->pc = 0x67a734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967226));
    // 0x67a738: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x67a738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x67a73c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67A73Cu;
    {
        const bool branch_taken_0x67a73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A73Cu;
        // 0x67a740: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a73c) {
            ctx->pc = 0x67A764u;
            goto label_67a764;
        }
    }
    ctx->pc = 0x67A744u;
    // 0x67a744: 0x24a2ffb4  addiu       $v0, $a1, -0x4C
    ctx->pc = 0x67a744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967220));
    // 0x67a748: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x67a748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x67a74c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x67A74Cu;
    {
        const bool branch_taken_0x67a74c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a74c) {
            ctx->pc = 0x67A750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A74Cu;
            // 0x67a750: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A764u;
            goto label_67a764;
        }
    }
    ctx->pc = 0x67A754u;
    // 0x67a754: 0x24b0ffae  addiu       $s0, $a1, -0x52
    ctx->pc = 0x67a754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967214));
    // 0x67a758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67A758u;
    {
        const bool branch_taken_0x67a758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A758u;
        // 0x67a75c: 0x2e100008  sltiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a758) {
            ctx->pc = 0x67A764u;
            goto label_67a764;
        }
    }
    ctx->pc = 0x67A760u;
label_67a760:
    // 0x67a760: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x67a760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_67a764:
    // 0x67a764: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x67a764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a768: 0x24170005  addiu       $s7, $zero, 0x5
    ctx->pc = 0x67a768u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67a76c: 0x3c16008e  lui         $s6, 0x8E
    ctx->pc = 0x67a76cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)142 << 16));
    // 0x67a770: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x67a770u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x67a774: 0x0  nop
    ctx->pc = 0x67a774u;
    // NOP
label_67a778:
    // 0x67a778: 0x5480001a  bnel        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x67A778u;
    {
        const bool branch_taken_0x67a778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a778) {
            ctx->pc = 0x67A77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A778u;
            // 0x67a77c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A7E4u;
            goto label_67a7e4;
        }
    }
    ctx->pc = 0x67A780u;
    // 0x67a780: 0x56570018  bnel        $s2, $s7, . + 4 + (0x18 << 2)
    ctx->pc = 0x67A780u;
    {
        const bool branch_taken_0x67a780 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        if (branch_taken_0x67a780) {
            ctx->pc = 0x67A784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A780u;
            // 0x67a784: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A7E4u;
            goto label_67a7e4;
        }
    }
    ctx->pc = 0x67A788u;
    // 0x67a788: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x67a788u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67a78c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a790: 0x26c584c0  addiu       $a1, $s6, -0x7B40
    ctx->pc = 0x67a790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935744));
    // 0x67a794: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67a794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a798: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x67a798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x67a79c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x67a79cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a7a0: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x67a7a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a7a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A7A4u;
    SET_GPR_U32(ctx, 31, 0x67A7ACu);
    ctx->pc = 0x67A7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A7A4u;
    // 0x67a7a8: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A7A4u, 0x67A7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A7ACu;
label_67a7ac:
    // 0x67a7ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67a7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a7b0: 0x5480000c  bnel        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x67A7B0u;
    {
        const bool branch_taken_0x67a7b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a7b0) {
            ctx->pc = 0x67A7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A7B0u;
            // 0x67a7b4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A7E4u;
            goto label_67a7e4;
        }
    }
    ctx->pc = 0x67A7B8u;
    // 0x67a7b8: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x67A7B8u;
    {
        const bool branch_taken_0x67a7b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A7B8u;
        // 0x67a7bc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a7b8) {
            ctx->pc = 0x67A7D0u;
            goto label_67a7d0;
        }
    }
    ctx->pc = 0x67A7C0u;
    // 0x67a7c0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x67a7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x67a7c4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67a7c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67a7c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67A7C8u;
    {
        const bool branch_taken_0x67a7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A7C8u;
        // 0x67a7cc: 0x222900b  movn        $s2, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a7c8) {
            ctx->pc = 0x67A7E0u;
            goto label_67a7e0;
        }
    }
    ctx->pc = 0x67A7D0u;
label_67a7d0:
    // 0x67a7d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a7d4: 0x2a21023  subu        $v0, $s5, $v0
    ctx->pc = 0x67a7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x67a7d8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x67a7d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67a7dc: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x67a7dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_67a7e0:
    // 0x67a7e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x67a7e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_67a7e4:
    // 0x67a7e4: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x67a7e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x67a7e8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x67A7E8u;
    {
        const bool branch_taken_0x67a7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a7e8) {
            ctx->pc = 0x67A778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67a778;
        }
    }
    ctx->pc = 0x67A7F0u;
    // 0x67a7f0: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67A7F0u;
    {
        const bool branch_taken_0x67a7f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A7F0u;
        // 0x67a7f4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a7f0) {
            ctx->pc = 0x67A800u;
            goto label_67a800;
        }
    }
    ctx->pc = 0x67A7F8u;
    // 0x67a7f8: 0x3a420005  xori        $v0, $s2, 0x5
    ctx->pc = 0x67a7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)5);
    // 0x67a7fc: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x67a7fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_67a800:
    // 0x67a800: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x67A800u;
    {
        const bool branch_taken_0x67a800 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x67a800) {
            ctx->pc = 0x67A810u;
            goto label_67a810;
        }
    }
    ctx->pc = 0x67A808u;
    // 0x67a808: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x67a808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x67a80c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x67a80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_67a810:
    // 0x67a810: 0x14800017  bnez        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x67A810u;
    {
        const bool branch_taken_0x67a810 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A810u;
        // 0x67a814: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a810) {
            ctx->pc = 0x67A870u;
            goto label_67a870;
        }
    }
    ctx->pc = 0x67A818u;
    // 0x67a818: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x67a818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67a81c: 0x12500006  beq         $s2, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67A81Cu;
    {
        const bool branch_taken_0x67a81c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x67A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A81Cu;
        // 0x67a820: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a81c) {
            ctx->pc = 0x67A838u;
            goto label_67a838;
        }
    }
    ctx->pc = 0x67A824u;
    // 0x67a824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a828: 0x24a58538  addiu       $a1, $a1, -0x7AC8
    ctx->pc = 0x67a828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935864));
    // 0x67a82c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A82Cu;
    SET_GPR_U32(ctx, 31, 0x67A834u);
    ctx->pc = 0x67A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A82Cu;
    // 0x67a830: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A82Cu, 0x67A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A834u;
label_67a834:
    // 0x67a834: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67a834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67a838:
    // 0x67a838: 0x5480000d  bnel        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x67A838u;
    {
        const bool branch_taken_0x67a838 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a838) {
            ctx->pc = 0x67A83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A838u;
            // 0x67a83c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A870u;
            goto label_67a870;
        }
    }
    ctx->pc = 0x67A840u;
    // 0x67a840: 0x1250000a  beq         $s2, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x67A840u;
    {
        const bool branch_taken_0x67a840 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x67A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A840u;
        // 0x67a844: 0x8fa90004  lw          $t1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a840) {
            ctx->pc = 0x67A86Cu;
            goto label_67a86c;
        }
    }
    ctx->pc = 0x67A848u;
    // 0x67a848: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67a848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67a84c: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x67a84cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x67a850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a854: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x67a854u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x67a858: 0x24a58560  addiu       $a1, $a1, -0x7AA0
    ctx->pc = 0x67a858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935904));
    // 0x67a85c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x67a85cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a860: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A860u;
    SET_GPR_U32(ctx, 31, 0x67A868u);
    ctx->pc = 0x67A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A860u;
    // 0x67a864: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A860u, 0x67A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A868u;
label_67a868:
    // 0x67a868: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67a868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67a86c:
    // 0x67a86c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x67a86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_67a870:
    // 0x67a870: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x67a870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a874: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x67a874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x67a878: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x67a878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x67a87c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x67a87cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67a880: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x67a880u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67a884: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x67a884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x67a888: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x67a888u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67a88c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x67a88cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67a890: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x67a890u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67a894: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x67a894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67a898: 0x3e00008  jr          $ra
    ctx->pc = 0x67A898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A898u;
        // 0x67a89c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A8A0u;
}
