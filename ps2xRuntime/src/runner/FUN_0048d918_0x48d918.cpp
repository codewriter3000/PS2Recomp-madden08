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

// Function: FUN_0048d918
// Address: 0x48d918 - 0x48d9b0
void FUN_0048d918_0x48d918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048d918_0x48d918");
#endif

    switch (ctx->pc) {
        case 0x48d948u: goto label_48d948;
        case 0x48d960u: goto label_48d960;
        default: break;
    }

    ctx->pc = 0x48d918u;

    // 0x48d918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48d918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48d91c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48d91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48d920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48d920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48d924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48d924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d928: 0x9202005c  lbu         $v0, 0x5C($s0)
    ctx->pc = 0x48d928u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x48d92c: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x48D92Cu;
    {
        const bool branch_taken_0x48d92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48d92c) {
            ctx->pc = 0x48D930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48D92Cu;
            // 0x48d930: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48D9A4u;
            goto label_48d9a4;
        }
    }
    ctx->pc = 0x48D934u;
    // 0x48d934: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x48d934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x48d938: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x48D938u;
    {
        const bool branch_taken_0x48d938 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x48d938) {
            ctx->pc = 0x48D93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48D938u;
            // 0x48d93c: 0xa200005c  sb          $zero, 0x5C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48D950u;
            goto label_48d950;
        }
    }
    ctx->pc = 0x48D940u;
    // 0x48d940: 0xc1654c8  jal         func_595320
    ctx->pc = 0x48D940u;
    SET_GPR_U32(ctx, 31, 0x48D948u);
    ctx->pc = 0x595320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595320u, 0x48D940u, 0x48D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D948u;
label_48d948:
    // 0x48d948: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x48d948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x48d94c: 0xa200005c  sb          $zero, 0x5C($s0)
    ctx->pc = 0x48d94cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 0));
label_48d950:
    // 0x48d950: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48d950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48d954: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x48d954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x48d958: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x48D958u;
    SET_GPR_U32(ctx, 31, 0x48D960u);
    ctx->pc = 0x48D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D958u;
    // 0x48d95c: 0x9605000a  lhu         $a1, 0xA($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x48D958u, 0x48D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D960u;
label_48d960:
    // 0x48d960: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x48d960u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x48d964: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x48d964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48d968: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48D968u;
    {
        const bool branch_taken_0x48d968 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D968u;
        // 0x48d96c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d968) {
            ctx->pc = 0x48D984u;
            goto label_48d984;
        }
    }
    ctx->pc = 0x48D970u;
    // 0x48d970: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48d970u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d974: 0x0  nop
    ctx->pc = 0x48d974u;
    // NOP
    // 0x48d978: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d978u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d97c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48D97Cu;
    {
        const bool branch_taken_0x48d97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D97Cu;
        // 0x48d980: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d97c) {
            ctx->pc = 0x48D9A0u;
            goto label_48d9a0;
        }
    }
    ctx->pc = 0x48D984u;
label_48d984:
    // 0x48d984: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x48d984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x48d988: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48d988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48d98c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48d98cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d990: 0x0  nop
    ctx->pc = 0x48d990u;
    // NOP
    // 0x48d994: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d994u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d998: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x48d998u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x48d99c: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x48d99cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
label_48d9a0:
    // 0x48d9a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48d9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_48d9a4:
    // 0x48d9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48d9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48d9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x48D9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D9A8u;
        // 0x48d9ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D9B0u;
}
