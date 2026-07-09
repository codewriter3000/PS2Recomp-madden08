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

// Function: sub_002C08C8
// Address: 0x2c08c8 - 0x2c0968
void sub_002C08C8_0x2c08c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C08C8_0x2c08c8");
#endif

    switch (ctx->pc) {
        case 0x2c08f0u: goto label_2c08f0;
        case 0x2c08f8u: goto label_2c08f8;
        case 0x2c0908u: goto label_2c0908;
        case 0x2c0928u: goto label_2c0928;
        case 0x2c0934u: goto label_2c0934;
        default: break;
    }

    ctx->pc = 0x2c08c8u;

    // 0x2c08c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c08c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c08cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c08ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c08d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c08d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c08d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c08d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c08d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c08d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c08dc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c08dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c08e0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c08e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c08e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c08e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c08e8: 0xc062f7c  jal         func_18BDF0
    ctx->pc = 0x2C08E8u;
    SET_GPR_U32(ctx, 31, 0x2C08F0u);
    ctx->pc = 0x2C08ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C08E8u;
    // 0x2c08ec: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDF0u, 0x2C08E8u, 0x2C08F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C08F0u;
label_2c08f0:
    // 0x2c08f0: 0xc14ec38  jal         func_53B0E0
    ctx->pc = 0x2C08F0u;
    SET_GPR_U32(ctx, 31, 0x2C08F8u);
    ctx->pc = 0x2C08F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C08F0u;
    // 0x2c08f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B0E0u, 0x2C08F0u, 0x2C08F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C08F8u;
label_2c08f8:
    // 0x2c08f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c08f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c08fc: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x2c08fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c0900: 0xc062f7e  jal         func_18BDF8
    ctx->pc = 0x2C0900u;
    SET_GPR_U32(ctx, 31, 0x2C0908u);
    ctx->pc = 0x2C0904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0900u;
    // 0x2c0904: 0x26040b28  addiu       $a0, $s0, 0xB28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDF8u, 0x2C0900u, 0x2C0908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0908u;
label_2c0908:
    // 0x2c0908: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2c0908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2c090c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c090cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c0910: 0x263301d8  addiu       $s3, $s1, 0x1D8
    ctx->pc = 0x2c0910u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
    // 0x2c0914: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x2c0914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x2c0918: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c0918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c091c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2c091cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x2c0920: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x2c0920u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x2c0924: 0x0  nop
    ctx->pc = 0x2c0924u;
    // NOP
label_2c0928:
    // 0x2c0928: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c0928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c092c: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x2C092Cu;
    SET_GPR_U32(ctx, 31, 0x2C0934u);
    ctx->pc = 0x2C0930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C092Cu;
    // 0x2c0930: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x2C092Cu, 0x2C0934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0934u;
label_2c0934:
    // 0x2c0934: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2c0934u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2c0938: 0x2e820006  sltiu       $v0, $s4, 0x6
    ctx->pc = 0x2c0938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c093c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C093Cu;
    {
        const bool branch_taken_0x2c093c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C0940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C093Cu;
        // 0x2c0940: 0x267300d4  addiu       $s3, $s3, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c093c) {
            ctx->pc = 0x2C0928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c0928;
        }
    }
    ctx->pc = 0x2C0944u;
    // 0x2c0944: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c0944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c0948: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c0948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c094c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c094cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0950: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c0950u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0954: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c0954u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c095c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C095Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C095Cu;
        // 0x2c0960: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C095Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0964u;
    // 0x2c0964: 0x0  nop
    ctx->pc = 0x2c0964u;
    // NOP
}
