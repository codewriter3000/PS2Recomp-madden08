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

// Function: sub_005739C8
// Address: 0x5739c8 - 0x573ad0
void sub_005739C8_0x5739c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005739C8_0x5739c8");
#endif

    switch (ctx->pc) {
        case 0x573a10u: goto label_573a10;
        case 0x573a20u: goto label_573a20;
        case 0x573a30u: goto label_573a30;
        case 0x573a3cu: goto label_573a3c;
        default: break;
    }

    ctx->pc = 0x5739c8u;

    // 0x5739c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5739c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5739cc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x5739ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x5739d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5739d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5739d4: 0x244277f8  addiu       $v0, $v0, 0x77F8
    ctx->pc = 0x5739d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30712));
    // 0x5739d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5739d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5739dc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5739dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5739e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5739e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5739e4: 0x26830040  addiu       $v1, $s4, 0x40
    ctx->pc = 0x5739e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x5739e8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5739e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5739ec: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x5739ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5739f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5739f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5739f4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5739f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5739f8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5739f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5739fc: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5739fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x573a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573a04: 0xae820bb0  sw          $v0, 0xBB0($s4)
    ctx->pc = 0x573a04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2992), GPR_U32(ctx, 2));
    // 0x573a08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x573a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x573a0c: 0x0  nop
    ctx->pc = 0x573a0cu;
    // NOP
label_573a10:
    // 0x573a10: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x573a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573a14: 0x2457ffff  addiu       $s7, $v0, -0x1
    ctx->pc = 0x573a14u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x573a18: 0x249605ac  addiu       $s6, $a0, 0x5AC
    ctx->pc = 0x573a18u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 1452));
    // 0x573a1c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x573a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_573a20:
    // 0x573a20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x573a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573a24: 0x2453ffff  addiu       $s3, $v0, -0x1
    ctx->pc = 0x573a24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x573a28: 0x26120084  addiu       $s2, $s0, 0x84
    ctx->pc = 0x573a28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x573a2c: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x573a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_573a30:
    // 0x573a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x573a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573a34: 0xc15cdfc  jal         func_5737F0
    ctx->pc = 0x573A34u;
    SET_GPR_U32(ctx, 31, 0x573A3Cu);
    ctx->pc = 0x573A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573A34u;
    // 0x573a38: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5737F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5737F0u, 0x573A34u, 0x573A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573A3Cu;
label_573a3c:
    // 0x573a3c: 0x0  nop
    ctx->pc = 0x573a3cu;
    // NOP
    // 0x573a40: 0x0  nop
    ctx->pc = 0x573a40u;
    // NOP
    // 0x573a44: 0x1635fffa  bne         $s1, $s5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x573A44u;
    {
        const bool branch_taken_0x573a44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x573A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573A44u;
        // 0x573a48: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573a44) {
            ctx->pc = 0x573A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_573a30;
        }
    }
    ctx->pc = 0x573A4Cu;
    // 0x573a4c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x573a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573a50: 0x1455fff3  bne         $v0, $s5, . + 4 + (-0xD << 2)
    ctx->pc = 0x573A50u;
    {
        const bool branch_taken_0x573a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x573A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573A50u;
        // 0x573a54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573a50) {
            ctx->pc = 0x573A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_573a20;
        }
    }
    ctx->pc = 0x573A58u;
    // 0x573a58: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x573a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573a5c: 0x1455ffec  bne         $v0, $s5, . + 4 + (-0x14 << 2)
    ctx->pc = 0x573A5Cu;
    {
        const bool branch_taken_0x573a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x573A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573A5Cu;
        // 0x573a60: 0x2c0182d  daddu       $v1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573a5c) {
            ctx->pc = 0x573A10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_573a10;
        }
    }
    ctx->pc = 0x573A64u;
    // 0x573a64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x573a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x573a68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x573a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x573a6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x573a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x573a70: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x573a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x573a74: 0xa2820004  sb          $v0, 0x4($s4)
    ctx->pc = 0x573a74u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x573a78: 0xae830034  sw          $v1, 0x34($s4)
    ctx->pc = 0x573a78u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 3));
    // 0x573a7c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x573a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573a80: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x573a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x573a84: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x573a84u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x573a88: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x573a88u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x573a8c: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x573a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x573a90: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x573a90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x573a94: 0xae830038  sw          $v1, 0x38($s4)
    ctx->pc = 0x573a94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 3));
    // 0x573a98: 0xa280003d  sb          $zero, 0x3D($s4)
    ctx->pc = 0x573a98u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x573a9c: 0xa280003c  sb          $zero, 0x3C($s4)
    ctx->pc = 0x573a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x573aa0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x573aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x573aa4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x573aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x573aa8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x573aa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x573aac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x573aacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x573ab0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x573ab0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x573ab4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x573ab4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x573ab8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x573ab8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x573abc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x573abcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x573ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x573AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573AC4u;
        // 0x573ac8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573ACCu;
    // 0x573acc: 0x0  nop
    ctx->pc = 0x573accu;
    // NOP
}
