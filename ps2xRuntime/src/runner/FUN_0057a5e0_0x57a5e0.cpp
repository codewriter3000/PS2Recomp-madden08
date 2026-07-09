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

// Function: FUN_0057a5e0
// Address: 0x57a5e0 - 0x57a6f0
void FUN_0057a5e0_0x57a5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a5e0_0x57a5e0");
#endif

    switch (ctx->pc) {
        case 0x57a610u: goto label_57a610;
        case 0x57a658u: goto label_57a658;
        case 0x57a67cu: goto label_57a67c;
        case 0x57a688u: goto label_57a688;
        case 0x57a694u: goto label_57a694;
        case 0x57a6a4u: goto label_57a6a4;
        case 0x57a6b0u: goto label_57a6b0;
        case 0x57a6bcu: goto label_57a6bc;
        default: break;
    }

    ctx->pc = 0x57a5e0u;

    // 0x57a5e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57a5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57a5e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57a5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a5e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57a5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x57a5ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57a5ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a5f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x57a5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x57a5f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57a5f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a5f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57a5f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a5fc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x57a5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x57a600: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x57a600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x57a604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a608: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x57A608u;
    SET_GPR_U32(ctx, 31, 0x57A610u);
    ctx->pc = 0x57A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A608u;
    // 0x57a60c: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x57A608u, 0x57A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A610u;
label_57a610:
    // 0x57a610: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x57a610u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a614: 0x1260002e  beqz        $s3, . + 4 + (0x2E << 2)
    ctx->pc = 0x57A614u;
    {
        const bool branch_taken_0x57a614 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A614u;
        // 0x57a618: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a614) {
            ctx->pc = 0x57A6D0u;
            goto label_57a6d0;
        }
    }
    ctx->pc = 0x57A61Cu;
    // 0x57a61c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57a620: 0xa26300b8  sb          $v1, 0xB8($s3)
    ctx->pc = 0x57a620u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 184), (uint8_t)GPR_U32(ctx, 3));
    // 0x57a624: 0x2442d358  addiu       $v0, $v0, -0x2CA8
    ctx->pc = 0x57a624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955864));
    // 0x57a628: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x57a628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x57a62c: 0xae7000b0  sw          $s0, 0xB0($s3)
    ctx->pc = 0x57a62cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 176), GPR_U32(ctx, 16));
    // 0x57a630: 0xae6000b4  sw          $zero, 0xB4($s3)
    ctx->pc = 0x57a630u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 180), GPR_U32(ctx, 0));
    // 0x57a634: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57a634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57a638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57a638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a63c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x57a63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a640: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x57a640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x57a644: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x57a644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x57a648: 0x26720018  addiu       $s2, $s3, 0x18
    ctx->pc = 0x57a648u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x57a64c: 0x26700030  addiu       $s0, $s3, 0x30
    ctx->pc = 0x57a64cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x57a650: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x57A650u;
    SET_GPR_U32(ctx, 31, 0x57A658u);
    ctx->pc = 0x57A654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A650u;
    // 0x57a654: 0xae630014  sw          $v1, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x57A650u, 0x57A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A658u;
label_57a658:
    // 0x57a658: 0x8e710014  lw          $s1, 0x14($s3)
    ctx->pc = 0x57a658u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x57a65c: 0x3c08008b  lui         $t0, 0x8B
    ctx->pc = 0x57a65cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)139 << 16));
    // 0x57a660: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x57a660u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a664: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57a664u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a668: 0x25087898  addiu       $t0, $t0, 0x7898
    ctx->pc = 0x57a668u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30872));
    // 0x57a66c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57a66cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a670: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57a670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a674: 0xc205b02  jal         func_816C08
    ctx->pc = 0x57A674u;
    SET_GPR_U32(ctx, 31, 0x57A67Cu);
    ctx->pc = 0x57A678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A674u;
    // 0x57a678: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x57A674u, 0x57A67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A67Cu;
label_57a67c:
    // 0x57a67c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57a67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a680: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x57A680u;
    SET_GPR_U32(ctx, 31, 0x57A688u);
    ctx->pc = 0x57A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A680u;
    // 0x57a684: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x57A680u, 0x57A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A688u;
label_57a688:
    // 0x57a688: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57a688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a68c: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x57A68Cu;
    SET_GPR_U32(ctx, 31, 0x57A694u);
    ctx->pc = 0x57A690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A68Cu;
    // 0x57a690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x57A68Cu, 0x57A694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A694u;
label_57a694:
    // 0x57a694: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57a694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a698: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57a698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a69c: 0xc2061a2  jal         func_818688
    ctx->pc = 0x57A69Cu;
    SET_GPR_U32(ctx, 31, 0x57A6A4u);
    ctx->pc = 0x57A6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A69Cu;
    // 0x57a6a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x57A69Cu, 0x57A6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A6A4u;
label_57a6a4:
    // 0x57a6a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57a6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a6a8: 0xc205f46  jal         func_817D18
    ctx->pc = 0x57A6A8u;
    SET_GPR_U32(ctx, 31, 0x57A6B0u);
    ctx->pc = 0x57A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A6A8u;
    // 0x57a6ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x57A6A8u, 0x57A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A6B0u;
label_57a6b0:
    // 0x57a6b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57a6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a6b4: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x57A6B4u;
    SET_GPR_U32(ctx, 31, 0x57A6BCu);
    ctx->pc = 0x57A6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A6B4u;
    // 0x57a6b8: 0x24050203  addiu       $a1, $zero, 0x203 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x57A6B4u, 0x57A6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A6BCu;
label_57a6bc:
    // 0x57a6bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x57a6bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57a6c0: 0x26620004  addiu       $v0, $s3, 0x4
    ctx->pc = 0x57a6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x57a6c4: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x57a6c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x57a6c8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x57a6c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x57a6cc: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x57a6ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_57a6d0:
    // 0x57a6d0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x57a6d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a6d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57a6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57a6d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57a6d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57a6dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x57a6dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a6e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x57a6e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a6e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x57A6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A6E8u;
        // 0x57a6ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A6F0u;
}
