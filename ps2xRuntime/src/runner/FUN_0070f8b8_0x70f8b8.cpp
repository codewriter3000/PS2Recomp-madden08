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

// Function: FUN_0070f8b8
// Address: 0x70f8b8 - 0x70f960
void FUN_0070f8b8_0x70f8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070f8b8_0x70f8b8");
#endif

    switch (ctx->pc) {
        case 0x70f8f0u: goto label_70f8f0;
        case 0x70f908u: goto label_70f908;
        case 0x70f93cu: goto label_70f93c;
        default: break;
    }

    ctx->pc = 0x70f8b8u;

    // 0x70f8b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x70f8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x70f8bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x70f8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x70f8c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x70f8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x70f8c4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x70f8c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x70f8c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x70f8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x70f8cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x70f8ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f8d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x70f8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x70f8d4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x70f8d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f8d8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x70f8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x70f8dc: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x70f8dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f8e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x70f8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x70f8e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70f8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70f8e8: 0xc1c3dea  jal         func_70F7A8
    ctx->pc = 0x70F8E8u;
    SET_GPR_U32(ctx, 31, 0x70F8F0u);
    ctx->pc = 0x70F8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F8E8u;
    // 0x70f8ec: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7A8u, 0x70F8E8u, 0x70F8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F8F0u;
label_70f8f0:
    // 0x70f8f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x70f8f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f8f4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x70f8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x70f8f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x70f8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f8fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70f8fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f900: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x70F900u;
    SET_GPR_U32(ctx, 31, 0x70F908u);
    ctx->pc = 0x70F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F900u;
    // 0x70f904: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x70F900u, 0x70F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F908u;
label_70f908:
    // 0x70f908: 0xa6900020  sh          $s0, 0x20($s4)
    ctx->pc = 0x70f908u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 32), (uint16_t)GPR_U32(ctx, 16));
    // 0x70f90c: 0xae910010  sw          $s1, 0x10($s4)
    ctx->pc = 0x70f90cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 17));
    // 0x70f910: 0xae920014  sw          $s2, 0x14($s4)
    ctx->pc = 0x70f910u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 18));
    // 0x70f914: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x70F914u;
    {
        const bool branch_taken_0x70f914 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F914u;
        // 0x70f918: 0xae930018  sw          $s3, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f914) {
            ctx->pc = 0x70F934u;
            goto label_70f934;
        }
    }
    ctx->pc = 0x70F91Cu;
    // 0x70f91c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x70f91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x70f920: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x70f920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x70f924: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x70f924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x70f928: 0xe6810008  swc1        $f1, 0x8($s4)
    ctx->pc = 0x70f928u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x70f92c: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x70f92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x70f930: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x70f930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
label_70f934:
    // 0x70f934: 0xc1c3dfc  jal         func_70F7F0
    ctx->pc = 0x70F934u;
    SET_GPR_U32(ctx, 31, 0x70F93Cu);
    ctx->pc = 0x70F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7F0u, 0x70F934u, 0x70F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F93Cu;
label_70f93c:
    // 0x70f93c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x70f93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70f940: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x70f940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70f944: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x70f944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70f948: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x70f948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70f94c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x70f94cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70f950: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x70f950u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70f954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70f958: 0x3e00008  jr          $ra
    ctx->pc = 0x70F958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F958u;
        // 0x70f95c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F960u;
}
