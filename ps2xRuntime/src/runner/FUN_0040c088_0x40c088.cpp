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

// Function: FUN_0040c088
// Address: 0x40c088 - 0x40c178
void FUN_0040c088_0x40c088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040c088_0x40c088");
#endif

    switch (ctx->pc) {
        case 0x40c0e8u: goto label_40c0e8;
        case 0x40c0f4u: goto label_40c0f4;
        default: break;
    }

    ctx->pc = 0x40c088u;

    // 0x40c088: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x40c088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x40c08c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x40c08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x40c090: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x40c090u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x40c094: 0x3c11fffb  lui         $s1, 0xFFFB
    ctx->pc = 0x40c094u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65531 << 16));
    // 0x40c098: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x40c098u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x40c09c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x40c09cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x40c0a0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x40c0a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x40c0a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x40c0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x40c0a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x40c0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x40c0ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40c0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c0b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x40c0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x40c0b4: 0x3c120080  lui         $s2, 0x80
    ctx->pc = 0x40c0b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)128 << 16));
    // 0x40c0b8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x40c0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x40c0bc: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x40c0bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x40c0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40c0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40c0c4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x40c0c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40c0c8: 0x3c0141e5  lui         $at, 0x41E5
    ctx->pc = 0x40c0c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16869 << 16));
    // 0x40c0cc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x40c0ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x40c0d0: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x40c0d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x40c0d4: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x40c0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x40c0d8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x40c0d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x40c0dc: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x40c0dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x40c0e0: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x40c0e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x40c0e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x40c0e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_40c0e8:
    // 0x40c0e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40c0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c0ec: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40C0ECu;
    SET_GPR_U32(ctx, 31, 0x40C0F4u);
    ctx->pc = 0x40C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C0ECu;
    // 0x40c0f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40C0ECu, 0x40C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C0F4u;
label_40c0f4:
    // 0x40c0f4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x40c0f4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40c0f8: 0x0  nop
    ctx->pc = 0x40c0f8u;
    // NOP
    // 0x40c0fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x40c0fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x40c100: 0xe45601b0  swc1        $f22, 0x1B0($v0)
    ctx->pc = 0x40c100u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x40c104: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x40c104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x40c108: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x40c108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x40c10c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x40c10cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x40c110: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x40c110u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x40c114: 0x2e05000b  sltiu       $a1, $s0, 0xB
    ctx->pc = 0x40c114u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x40c118: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x40c118u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x40c11c: 0xe44001b4  swc1        $f0, 0x1B4($v0)
    ctx->pc = 0x40c11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 436), bits); }
    // 0x40c120: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x40c120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x40c124: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x40c124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x40c128: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x40c128u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x40c12c: 0xa0540214  sb          $s4, 0x214($v0)
    ctx->pc = 0x40c12cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 532), (uint8_t)GPR_U32(ctx, 20));
    // 0x40c130: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x40c130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x40c134: 0xac520210  sw          $s2, 0x210($v0)
    ctx->pc = 0x40c134u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 528), GPR_U32(ctx, 18));
    // 0x40c138: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x40c138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x40c13c: 0xac52020c  sw          $s2, 0x20C($v0)
    ctx->pc = 0x40c13cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 524), GPR_U32(ctx, 18));
    // 0x40c140: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x40c140u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x40c144: 0x14a0ffe8  bnez        $a1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x40C144u;
    {
        const bool branch_taken_0x40c144 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C144u;
        // 0x40c148: 0xe4540208  swc1        $f20, 0x208($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c144) {
            ctx->pc = 0x40C0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c0e8;
        }
    }
    ctx->pc = 0x40C14Cu;
    // 0x40c14c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x40c14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40c150: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x40c150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40c154: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x40c154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40c158: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x40c158u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40c15c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x40c15cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40c160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40c160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40c164: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x40c164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x40c168: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x40c168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x40c16c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x40c16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x40c170: 0x3e00008  jr          $ra
    ctx->pc = 0x40C170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C170u;
        // 0x40c174: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40C170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40C178u;
}
