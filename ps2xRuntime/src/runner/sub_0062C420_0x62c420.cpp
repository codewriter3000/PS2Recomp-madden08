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

// Function: sub_0062C420
// Address: 0x62c420 - 0x62c508
void sub_0062C420_0x62c420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062C420_0x62c420");
#endif

    switch (ctx->pc) {
        case 0x62c46cu: goto label_62c46c;
        case 0x62c478u: goto label_62c478;
        case 0x62c48cu: goto label_62c48c;
        case 0x62c4a0u: goto label_62c4a0;
        case 0x62c4a8u: goto label_62c4a8;
        case 0x62c4b8u: goto label_62c4b8;
        default: break;
    }

    ctx->pc = 0x62c420u;

    // 0x62c420: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x62c420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x62c424: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x62c424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x62c428: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x62c428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x62c42c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x62c42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c430: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x62c430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x62c434: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x62c434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c438: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x62c438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x62c43c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x62c43cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c440: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x62c440u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x62c444: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x62c444u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c448: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x62c448u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x62c44c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x62c44cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x62c450: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x62c450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x62c454: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x62C454u;
    {
        const bool branch_taken_0x62c454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C454u;
        // 0x62c458: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c454) {
            ctx->pc = 0x62C4ACu;
            goto label_62c4ac;
        }
    }
    ctx->pc = 0x62C45Cu;
    // 0x62c45c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x62c45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c460: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62c460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c464: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62C464u;
    SET_GPR_U32(ctx, 31, 0x62C46Cu);
    ctx->pc = 0x62C468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C464u;
    // 0x62c468: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62C464u, 0x62C46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C46Cu;
label_62c46c:
    // 0x62c46c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62c46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62c470: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62C470u;
    SET_GPR_U32(ctx, 31, 0x62C478u);
    ctx->pc = 0x62C474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C470u;
    // 0x62c474: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62C470u, 0x62C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C478u;
label_62c478:
    // 0x62c478: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62c478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62c47c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62c47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c480: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62c480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62c484: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62C484u;
    SET_GPR_U32(ctx, 31, 0x62C48Cu);
    ctx->pc = 0x62C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C484u;
    // 0x62c488: 0x438824  and         $s1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62C484u, 0x62C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C48Cu;
label_62c48c:
    // 0x62c48c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62c48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c490: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x62c490u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x62c494: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62c494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c498: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62C498u;
    SET_GPR_U32(ctx, 31, 0x62C4A0u);
    ctx->pc = 0x62C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C498u;
    // 0x62c49c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62C498u, 0x62C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C4A0u;
label_62c4a0:
    // 0x62c4a0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62C4A0u;
    SET_GPR_U32(ctx, 31, 0x62C4A8u);
    ctx->pc = 0x62C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C4A0u;
    // 0x62c4a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62C4A0u, 0x62C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C4A8u;
label_62c4a8:
    // 0x62c4a8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62c4a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_62c4ac:
    // 0x62c4ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62c4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c4b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C4B0u;
    SET_GPR_U32(ctx, 31, 0x62C4B8u);
    ctx->pc = 0x62C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C4B0u;
    // 0x62c4b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C4B0u, 0x62C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C4B8u;
label_62c4b8:
    // 0x62c4b8: 0x3c03006e  lui         $v1, 0x6E
    ctx->pc = 0x62c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)110 << 16));
    // 0x62c4bc: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x62c4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x62c4c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62c4c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62c4c4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x62C4C4u;
    {
        const bool branch_taken_0x62c4c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C4C4u;
        // 0x62c4c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c4c4) {
            ctx->pc = 0x62C4E0u;
            goto label_62c4e0;
        }
    }
    ctx->pc = 0x62C4CCu;
    // 0x62c4cc: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x62c4ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c4d0: 0x0  nop
    ctx->pc = 0x62c4d0u;
    // NOP
    // 0x62c4d4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x62C4D4u;
    {
        const bool branch_taken_0x62c4d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C4D4u;
        // 0x62c4d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c4d4) {
            ctx->pc = 0x62C4E0u;
            goto label_62c4e0;
        }
    }
    ctx->pc = 0x62C4DCu;
    // 0x62c4dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x62c4dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62c4e0:
    // 0x62c4e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x62c4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62c4e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x62c4e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62c4e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x62c4e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62c4ec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x62c4ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62c4f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62c4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62c4f4: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x62c4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62c4f8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x62c4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62c4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x62C4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C4FCu;
        // 0x62c500: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62C4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62C504u;
    // 0x62c504: 0x0  nop
    ctx->pc = 0x62c504u;
    // NOP
}
