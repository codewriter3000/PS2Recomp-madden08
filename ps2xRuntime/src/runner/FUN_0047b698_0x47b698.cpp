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

// Function: FUN_0047b698
// Address: 0x47b698 - 0x47b718
void FUN_0047b698_0x47b698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047b698_0x47b698");
#endif

    switch (ctx->pc) {
        case 0x47b70cu: goto label_47b70c;
        default: break;
    }

    ctx->pc = 0x47b698u;

    // 0x47b698: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x47b698u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47b69c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47b69cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47b6a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b6a4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x47b6a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b6a8: 0x24a3fff0  addiu       $v1, $a1, -0x10
    ctx->pc = 0x47b6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967280));
    // 0x47b6ac: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x47b6acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x47b6b0: 0x2c620028  sltiu       $v0, $v1, 0x28
    ctx->pc = 0x47b6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x47b6b4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x47B6B4u;
    {
        const bool branch_taken_0x47b6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B6B4u;
        // 0x47b6b8: 0xe4e00004  swc1        $f0, 0x4($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b6b4) {
            ctx->pc = 0x47B6FCu;
            goto label_47b6fc;
        }
    }
    ctx->pc = 0x47B6BCu;
    // 0x47b6bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x47b6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x47b6c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x47b6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47b6c4: 0x24427be0  addiu       $v0, $v0, 0x7BE0
    ctx->pc = 0x47b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31712));
    // 0x47b6c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47b6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47b6cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47b6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47b6d0: 0x800008  jr          $a0
    ctx->pc = 0x47B6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47B6D8u: goto label_47b6d8;
            case 0x47B6E4u: goto label_47b6e4;
            case 0x47B6ECu: goto label_47b6ec;
            case 0x47B6F8u: goto label_47b6f8;
            case 0x47B6FCu: goto label_47b6fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B6D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47B6D8u;
label_47b6d8:
    // 0x47b6d8: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x47b6d8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x47b6dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x47B6DCu;
    {
        const bool branch_taken_0x47b6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B6DCu;
        // 0x47b6e0: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b6dc) {
            ctx->pc = 0x47B6FCu;
            goto label_47b6fc;
        }
    }
    ctx->pc = 0x47B6E4u;
label_47b6e4:
    // 0x47b6e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x47B6E4u;
    {
        const bool branch_taken_0x47b6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B6E4u;
        // 0x47b6e8: 0xe4ec0000  swc1        $f12, 0x0($a3) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b6e4) {
            ctx->pc = 0x47B6FCu;
            goto label_47b6fc;
        }
    }
    ctx->pc = 0x47B6ECu;
label_47b6ec:
    // 0x47b6ec: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x47b6ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x47b6f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47B6F0u;
    {
        const bool branch_taken_0x47b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B6F0u;
        // 0x47b6f4: 0xe4e00004  swc1        $f0, 0x4($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b6f0) {
            ctx->pc = 0x47B6FCu;
            goto label_47b6fc;
        }
    }
    ctx->pc = 0x47B6F8u;
label_47b6f8:
    // 0x47b6f8: 0xe4ec0004  swc1        $f12, 0x4($a3)
    ctx->pc = 0x47b6f8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
label_47b6fc:
    // 0x47b6fc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x47b6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b700: 0x63023  negu        $a2, $a2
    ctx->pc = 0x47b700u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x47b704: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x47B704u;
    SET_GPR_U32(ctx, 31, 0x47B70Cu);
    ctx->pc = 0x47B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B704u;
    // 0x47b708: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x47B704u, 0x47B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B70Cu;
label_47b70c:
    // 0x47b70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b710: 0x3e00008  jr          $ra
    ctx->pc = 0x47B710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B710u;
        // 0x47b714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B718u;
}
