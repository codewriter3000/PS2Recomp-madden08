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

// Function: FUN_0039f798
// Address: 0x39f798 - 0x39f8d0
void FUN_0039f798_0x39f798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f798_0x39f798");
#endif

    switch (ctx->pc) {
        case 0x39f7d0u: goto label_39f7d0;
        case 0x39f7e4u: goto label_39f7e4;
        case 0x39f7f4u: goto label_39f7f4;
        case 0x39f800u: goto label_39f800;
        case 0x39f810u: goto label_39f810;
        case 0x39f834u: goto label_39f834;
        case 0x39f848u: goto label_39f848;
        case 0x39f858u: goto label_39f858;
        case 0x39f86cu: goto label_39f86c;
        case 0x39f880u: goto label_39f880;
        default: break;
    }

    ctx->pc = 0x39f798u;

    // 0x39f798: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x39f798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x39f79c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f7a0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x39f7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x39f7a4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x39f7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x39f7a8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x39f7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x39f7ac: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x39f7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x39f7b0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x39f7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x39f7b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x39f7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x39f7b8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x39f7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x39f7bc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x39f7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x39f7c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39F7C0u;
    {
        const bool branch_taken_0x39f7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F7C0u;
        // 0x39f7c4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f7c0) {
            ctx->pc = 0x39F7D8u;
            goto label_39f7d8;
        }
    }
    ctx->pc = 0x39F7C8u;
    // 0x39f7c8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F7C8u;
    SET_GPR_U32(ctx, 31, 0x39F7D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F7C8u, 0x39F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F7D0u;
label_39f7d0:
    // 0x39f7d0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x39F7D0u;
    {
        const bool branch_taken_0x39f7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F7D0u;
        // 0x39f7d4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f7d0) {
            ctx->pc = 0x39F8A8u;
            goto label_39f8a8;
        }
    }
    ctx->pc = 0x39F7D8u;
label_39f7d8:
    // 0x39f7d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39f7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f7dc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F7DCu;
    SET_GPR_U32(ctx, 31, 0x39F7E4u);
    ctx->pc = 0x39F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F7DCu;
    // 0x39f7e0: 0x8f973c64  lw          $s7, 0x3C64($gp) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F7DCu, 0x39F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F7E4u;
label_39f7e4:
    // 0x39f7e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x39f7e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f7e8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x39f7e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f7ec: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F7ECu;
    SET_GPR_U32(ctx, 31, 0x39F7F4u);
    ctx->pc = 0x39F7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F7ECu;
    // 0x39f7f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F7ECu, 0x39F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F7F4u;
label_39f7f4:
    // 0x39f7f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f7f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f7f8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F7F8u;
    SET_GPR_U32(ctx, 31, 0x39F800u);
    ctx->pc = 0x39F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F7F8u;
    // 0x39f7fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F7F8u, 0x39F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F800u;
label_39f800:
    // 0x39f800: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x39f800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f804: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x39f804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f808: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F808u;
    SET_GPR_U32(ctx, 31, 0x39F810u);
    ctx->pc = 0x39F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F808u;
    // 0x39f80c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F808u, 0x39F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F810u;
label_39f810:
    // 0x39f810: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x39f810u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f814: 0x2762823  subu        $a1, $s3, $s6
    ctx->pc = 0x39f814u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x39f818: 0x2b08023  subu        $s0, $s5, $s0
    ctx->pc = 0x39f818u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x39f81c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x39f81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x39f820: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39f820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39f824: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x39f824u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x39f828: 0x2812  mflo        $a1
    ctx->pc = 0x39f828u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x39f82c: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39F82Cu;
    SET_GPR_U32(ctx, 31, 0x39F834u);
    ctx->pc = 0x39F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F82Cu;
    // 0x39f830: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39F82Cu, 0x39F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F834u;
label_39f834:
    // 0x39f834: 0x2b1182a  slt         $v1, $s5, $s1
    ctx->pc = 0x39f834u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x39f838: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x39F838u;
    {
        const bool branch_taken_0x39f838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F838u;
        // 0x39f83c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f838) {
            ctx->pc = 0x39F8A0u;
            goto label_39f8a0;
        }
    }
    ctx->pc = 0x39F840u;
    // 0x39f840: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x39f840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f844: 0x0  nop
    ctx->pc = 0x39f844u;
    // NOP
label_39f848:
    // 0x39f848: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x39f848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x39f84c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39F84Cu;
    {
        const bool branch_taken_0x39f84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F84Cu;
        // 0x39f850: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f84c) {
            ctx->pc = 0x39F88Cu;
            goto label_39f88c;
        }
    }
    ctx->pc = 0x39F854u;
    // 0x39f854: 0x0  nop
    ctx->pc = 0x39f854u;
    // NOP
label_39f858:
    // 0x39f858: 0x8ee40010  lw          $a0, 0x10($s7)
    ctx->pc = 0x39f858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x39f85c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39f85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f860: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39f860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f864: 0xc0e2dca  jal         func_38B728
    ctx->pc = 0x39F864u;
    SET_GPR_U32(ctx, 31, 0x39F86Cu);
    ctx->pc = 0x39F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F864u;
    // 0x39f868: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B728u, 0x39F864u, 0x39F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F86Cu;
label_39f86c:
    // 0x39f86c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39f86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39f870: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x39f870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f874: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39f878: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39F878u;
    SET_GPR_U32(ctx, 31, 0x39F880u);
    ctx->pc = 0x39F87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F878u;
    // 0x39f87c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39F878u, 0x39F880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F880u;
label_39f880:
    // 0x39f880: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x39f880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x39f884: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x39F884u;
    {
        const bool branch_taken_0x39f884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F884u;
        // 0x39f888: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f884) {
            ctx->pc = 0x39F858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f858;
        }
    }
    ctx->pc = 0x39F88Cu;
label_39f88c:
    // 0x39f88c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x39f88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f890: 0x2b1102a  slt         $v0, $s5, $s1
    ctx->pc = 0x39f890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x39f894: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x39F894u;
    {
        const bool branch_taken_0x39f894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F894u;
        // 0x39f898: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f894) {
            ctx->pc = 0x39F848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f848;
        }
    }
    ctx->pc = 0x39F89Cu;
    // 0x39f89c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39f8a0:
    // 0x39f8a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39f8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39f8a4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x39f8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_39f8a8:
    // 0x39f8a8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x39f8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x39f8ac: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x39f8acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x39f8b0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x39f8b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x39f8b4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x39f8b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x39f8b8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x39f8b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x39f8bc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x39f8bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39f8c0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x39f8c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39f8c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39f8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39f8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x39F8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F8C8u;
        // 0x39f8cc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F8D0u;
}
