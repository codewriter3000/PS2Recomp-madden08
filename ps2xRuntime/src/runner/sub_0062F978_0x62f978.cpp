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

// Function: sub_0062F978
// Address: 0x62f978 - 0x62fa28
void sub_0062F978_0x62f978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062F978_0x62f978");
#endif

    switch (ctx->pc) {
        case 0x62f9b8u: goto label_62f9b8;
        case 0x62f9bcu: goto label_62f9bc;
        case 0x62f9d4u: goto label_62f9d4;
        case 0x62f9e0u: goto label_62f9e0;
        default: break;
    }

    ctx->pc = 0x62f978u;

    // 0x62f978: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x62f978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x62f97c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x62f97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x62f980: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x62f980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x62f984: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x62f984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f988: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x62f988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x62f98c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x62f98cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f990: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x62f990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x62f994: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x62f994u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x62f998: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x62f998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x62f99c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x62f99cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x62f9a0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x62f9a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x62f9a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x62f9a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62f9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62f9ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x62F9ACu;
    {
        const bool branch_taken_0x62f9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F9ACu;
        // 0x62f9b0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f9ac) {
            ctx->pc = 0x62F9C0u;
            goto label_62f9c0;
        }
    }
    ctx->pc = 0x62F9B4u;
    // 0x62f9b4: 0x0  nop
    ctx->pc = 0x62f9b4u;
    // NOP
label_62f9b8:
    // 0x62f9b8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x62f9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_62f9bc:
    // 0x62f9bc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x62f9bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_62f9c0:
    // 0x62f9c0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x62f9c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62f9c4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x62F9C4u;
    {
        const bool branch_taken_0x62f9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F9C4u;
        // 0x62f9c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f9c4) {
            ctx->pc = 0x62F9FCu;
            goto label_62f9fc;
        }
    }
    ctx->pc = 0x62F9CCu;
    // 0x62f9cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62F9CCu;
    SET_GPR_U32(ctx, 31, 0x62F9D4u);
    ctx->pc = 0x62F9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F9CCu;
    // 0x62f9d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62F9CCu, 0x62F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F9D4u;
label_62f9d4:
    // 0x62f9d4: 0x244401b0  addiu       $a0, $v0, 0x1B0
    ctx->pc = 0x62f9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x62f9d8: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62F9D8u;
    SET_GPR_U32(ctx, 31, 0x62F9E0u);
    ctx->pc = 0x62F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F9D8u;
    // 0x62f9dc: 0x268501b0  addiu       $a1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62F9D8u, 0x62F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F9E0u;
label_62f9e0:
    // 0x62f9e0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x62f9e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f9e4: 0x0  nop
    ctx->pc = 0x62f9e4u;
    // NOP
    // 0x62f9e8: 0x4500fff3  bc1f        . + 4 + (-0xD << 2)
    ctx->pc = 0x62F9E8u;
    {
        const bool branch_taken_0x62f9e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F9E8u;
        // 0x62f9ec: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f9e8) {
            ctx->pc = 0x62F9B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f9b8;
        }
    }
    ctx->pc = 0x62F9F0u;
    // 0x62f9f0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x62f9f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62f9f4: 0x1632fff1  bne         $s1, $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x62F9F4u;
    {
        const bool branch_taken_0x62f9f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x62F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F9F4u;
        // 0x62f9f8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f9f4) {
            ctx->pc = 0x62F9BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f9bc;
        }
    }
    ctx->pc = 0x62F9FCu;
label_62f9fc:
    // 0x62f9fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x62f9fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fa00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x62fa00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62fa04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x62fa04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62fa08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x62fa08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62fa0c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x62fa0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62fa10: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x62fa10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62fa14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62fa14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62fa18: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x62fa18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62fa1c: 0x3e00008  jr          $ra
    ctx->pc = 0x62FA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62FA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FA1Cu;
        // 0x62fa20: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62FA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62FA24u;
    // 0x62fa24: 0x0  nop
    ctx->pc = 0x62fa24u;
    // NOP
}
