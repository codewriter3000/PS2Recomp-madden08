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

// Function: FUN_00549088
// Address: 0x549088 - 0x549180
void FUN_00549088_0x549088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549088_0x549088");
#endif

    switch (ctx->pc) {
        case 0x5490c0u: goto label_5490c0;
        case 0x5490ccu: goto label_5490cc;
        case 0x5490d8u: goto label_5490d8;
        case 0x5490ecu: goto label_5490ec;
        case 0x549100u: goto label_549100;
        case 0x54910cu: goto label_54910c;
        case 0x549138u: goto label_549138;
        case 0x549140u: goto label_549140;
        case 0x549154u: goto label_549154;
        default: break;
    }

    ctx->pc = 0x549088u;

    // 0x549088: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x549088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x54908c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x54908cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x549090: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x549090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x549094: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x549094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549098: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x549098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x54909c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x54909cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5490a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5490a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5490a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5490a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5490a8: 0x8e130c28  lw          $s3, 0xC28($s0)
    ctx->pc = 0x5490a8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3112)));
    // 0x5490ac: 0x5260002d  beql        $s3, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x5490ACu;
    {
        const bool branch_taken_0x5490ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5490ac) {
            ctx->pc = 0x5490B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5490ACu;
            // 0x5490b0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549164u;
            goto label_549164;
        }
    }
    ctx->pc = 0x5490B4u;
    // 0x5490b4: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x5490b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5490b8: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x5490B8u;
    SET_GPR_U32(ctx, 31, 0x5490C0u);
    ctx->pc = 0x5490BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5490B8u;
    // 0x5490bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x5490B8u, 0x5490C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5490C0u;
label_5490c0:
    // 0x5490c0: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x5490c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5490c4: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x5490C4u;
    SET_GPR_U32(ctx, 31, 0x5490CCu);
    ctx->pc = 0x5490C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5490C4u;
    // 0x5490c8: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x5490C4u, 0x5490CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5490CCu;
label_5490cc:
    // 0x5490cc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x5490ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x5490d0: 0x245042b0  addiu       $s0, $v0, 0x42B0
    ctx->pc = 0x5490d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 17072));
    // 0x5490d4: 0x0  nop
    ctx->pc = 0x5490d4u;
    // NOP
label_5490d8:
    // 0x5490d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5490d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5490dc: 0x50540018  beql        $v0, $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x5490DCu;
    {
        const bool branch_taken_0x5490dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x5490dc) {
            ctx->pc = 0x5490E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5490DCu;
            // 0x5490e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549140u;
            goto label_549140;
        }
    }
    ctx->pc = 0x5490E4u;
    // 0x5490e4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x5490E4u;
    SET_GPR_U32(ctx, 31, 0x5490ECu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x5490E4u, 0x5490ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5490ECu;
label_5490ec:
    // 0x5490ec: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5490ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5490f0: 0x8e420068  lw          $v0, 0x68($s2)
    ctx->pc = 0x5490f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x5490f4: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x5490f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x5490f8: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x5490F8u;
    SET_GPR_U32(ctx, 31, 0x549100u);
    ctx->pc = 0x5490FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5490F8u;
    // 0x5490fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x5490F8u, 0x549100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549100u;
label_549100:
    // 0x549100: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x549100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549104: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x549104u;
    SET_GPR_U32(ctx, 31, 0x54910Cu);
    ctx->pc = 0x549108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549104u;
    // 0x549108: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x549104u, 0x54910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54910Cu;
label_54910c:
    // 0x54910c: 0x8f828ed0  lw          $v0, -0x7130($gp)
    ctx->pc = 0x54910cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938320)));
    // 0x549110: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x549110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x549114: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x549114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x549118: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x549118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54911c: 0x0  nop
    ctx->pc = 0x54911cu;
    // NOP
    // 0x549120: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x549120u;
    {
        const bool branch_taken_0x549120 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x549124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549120u;
        // 0x549124: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549120) {
            ctx->pc = 0x549138u;
            goto label_549138;
        }
    }
    ctx->pc = 0x549128u;
    // 0x549128: 0xc44d0024  lwc1        $f13, 0x24($v0)
    ctx->pc = 0x549128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x54912c: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x54912cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x549130: 0xc1523ec  jal         func_548FB0
    ctx->pc = 0x549130u;
    SET_GPR_U32(ctx, 31, 0x549138u);
    ctx->pc = 0x549134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549130u;
    // 0x549134: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548FB0u, 0x549130u, 0x549138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549138u;
label_549138:
    // 0x549138: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x549138u;
    SET_GPR_U32(ctx, 31, 0x549140u);
    ctx->pc = 0x54913Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549138u;
    // 0x54913c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x549138u, 0x549140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549140u;
label_549140:
    // 0x549140: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x549140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x549144: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x549144u;
    {
        const bool branch_taken_0x549144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549144u;
        // 0x549148: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549144) {
            ctx->pc = 0x5490D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5490d8;
        }
    }
    ctx->pc = 0x54914Cu;
    // 0x54914c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x54914Cu;
    SET_GPR_U32(ctx, 31, 0x549154u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x54914Cu, 0x549154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549154u;
label_549154:
    // 0x549154: 0x8e4201b0  lw          $v0, 0x1B0($s2)
    ctx->pc = 0x549154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
    // 0x549158: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x549158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x54915c: 0xae4201b0  sw          $v0, 0x1B0($s2)
    ctx->pc = 0x54915cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 432), GPR_U32(ctx, 2));
    // 0x549160: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x549160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_549164:
    // 0x549164: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x549164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x549168: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x549168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54916c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x54916cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x549170: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x549170u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549174: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x549174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549178: 0x3e00008  jr          $ra
    ctx->pc = 0x549178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549178u;
        // 0x54917c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549180u;
}
