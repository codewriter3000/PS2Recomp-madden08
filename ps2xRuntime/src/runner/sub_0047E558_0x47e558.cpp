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

// Function: sub_0047E558
// Address: 0x47e558 - 0x47e5e0
void sub_0047E558_0x47e558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047E558_0x47e558");
#endif

    switch (ctx->pc) {
        case 0x47e574u: goto label_47e574;
        case 0x47e5b4u: goto label_47e5b4;
        case 0x47e5c8u: goto label_47e5c8;
        default: break;
    }

    ctx->pc = 0x47e558u;

    // 0x47e558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x47e558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47e55c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47e55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47e560: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x47e560u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x47e564: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x47e564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47e568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47e56c: 0xc11f918  jal         func_47E460
    ctx->pc = 0x47E56Cu;
    SET_GPR_U32(ctx, 31, 0x47E574u);
    ctx->pc = 0x47E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E56Cu;
    // 0x47e570: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47E460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E460u, 0x47E56Cu, 0x47E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E574u;
label_47e574:
    // 0x47e574: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47e574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47e578: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47e578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e57c: 0x0  nop
    ctx->pc = 0x47e57cu;
    // NOP
    // 0x47e580: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x47e580u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47e584: 0x0  nop
    ctx->pc = 0x47e584u;
    // NOP
    // 0x47e588: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x47E588u;
    {
        const bool branch_taken_0x47e588 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E588u;
        // 0x47e58c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e588) {
            ctx->pc = 0x47E5C8u;
            goto label_47e5c8;
        }
    }
    ctx->pc = 0x47E590u;
    // 0x47e590: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47E590u;
    {
        const bool branch_taken_0x47e590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E590u;
        // 0x47e594: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e590) {
            ctx->pc = 0x47E5A8u;
            goto label_47e5a8;
        }
    }
    ctx->pc = 0x47E598u;
    // 0x47e598: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47E598u;
    {
        const bool branch_taken_0x47e598 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E598u;
        // 0x47e59c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e598) {
            ctx->pc = 0x47E5BCu;
            goto label_47e5bc;
        }
    }
    ctx->pc = 0x47E5A0u;
    // 0x47e5a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x47E5A0u;
    {
        const bool branch_taken_0x47e5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E5A0u;
        // 0x47e5a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e5a0) {
            ctx->pc = 0x47E5D0u;
            goto label_47e5d0;
        }
    }
    ctx->pc = 0x47E5A8u;
label_47e5a8:
    // 0x47e5a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e5a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e5ac: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E5ACu;
    SET_GPR_U32(ctx, 31, 0x47E5B4u);
    ctx->pc = 0x47E5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E5ACu;
    // 0x47e5b0: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E5ACu, 0x47E5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E5B4u;
label_47e5b4:
    // 0x47e5b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x47E5B4u;
    {
        const bool branch_taken_0x47e5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E5B4u;
        // 0x47e5b8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e5b4) {
            ctx->pc = 0x47E5CCu;
            goto label_47e5cc;
        }
    }
    ctx->pc = 0x47E5BCu;
label_47e5bc:
    // 0x47e5bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e5bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e5c0: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E5C0u;
    SET_GPR_U32(ctx, 31, 0x47E5C8u);
    ctx->pc = 0x47E5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E5C0u;
    // 0x47e5c4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E5C0u, 0x47E5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E5C8u;
label_47e5c8:
    // 0x47e5c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47e5c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_47e5cc:
    // 0x47e5cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47e5ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_47e5d0:
    // 0x47e5d0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x47e5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47e5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x47E5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E5D4u;
        // 0x47e5d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E5DCu;
    // 0x47e5dc: 0x0  nop
    ctx->pc = 0x47e5dcu;
    // NOP
}
