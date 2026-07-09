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

// Function: FUN_007aa8b0
// Address: 0x7aa8b0 - 0x7aa988
void FUN_007aa8b0_0x7aa8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007aa8b0_0x7aa8b0");
#endif

    switch (ctx->pc) {
        case 0x7aa8fcu: goto label_7aa8fc;
        case 0x7aa910u: goto label_7aa910;
        case 0x7aa920u: goto label_7aa920;
        default: break;
    }

    ctx->pc = 0x7aa8b0u;

    // 0x7aa8b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7aa8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7aa8b4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7aa8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7aa8b8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7aa8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7aa8bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7aa8bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa8c0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7aa8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7aa8c4: 0x30f3ffff  andi        $s3, $a3, 0xFFFF
    ctx->pc = 0x7aa8c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7aa8c8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7aa8c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa8cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7aa8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7aa8d0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7aa8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7aa8d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7aa8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa8d8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7aa8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7aa8dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7aa8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa8e0: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x7aa8e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x7aa8e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7aa8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa8e8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7aa8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7aa8ec: 0x3415ffff  ori         $s5, $zero, 0xFFFF
    ctx->pc = 0x7aa8ecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aa8f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aa8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aa8f4: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x7AA8F4u;
    SET_GPR_U32(ctx, 31, 0x7AA8FCu);
    ctx->pc = 0x7AA8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA8F4u;
    // 0x7aa8f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x7AA8F4u, 0x7AA8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA8FCu;
label_7aa8fc:
    // 0x7aa8fc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7aa8fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7aa900: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7aa900u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa904: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x7AA904u;
    {
        const bool branch_taken_0x7aa904 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA904u;
        // 0x7aa908: 0x2416007c  addiu       $s6, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa904) {
            ctx->pc = 0x7AA958u;
            goto label_7aa958;
        }
    }
    ctx->pc = 0x7AA90Cu;
    // 0x7aa90c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7aa90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7aa910:
    // 0x7aa910: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7aa910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa914: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7aa914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa918: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x7AA918u;
    SET_GPR_U32(ctx, 31, 0x7AA920u);
    ctx->pc = 0x7AA91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA918u;
    // 0x7aa91c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x7AA918u, 0x7AA920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA920u;
label_7aa920:
    // 0x7aa920: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7aa920u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa924: 0x762018  mult        $a0, $v1, $s6
    ctx->pc = 0x7aa924u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7aa928: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x7aa928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7aa92c: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x7aa92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7aa930: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7aa930u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7aa934: 0x0  nop
    ctx->pc = 0x7aa934u;
    // NOP
    // 0x7aa938: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7AA938u;
    {
        const bool branch_taken_0x7aa938 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA938u;
        // 0x7aa93c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa938) {
            ctx->pc = 0x7AA948u;
            goto label_7aa948;
        }
    }
    ctx->pc = 0x7AA940u;
    // 0x7aa940: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7aa940u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7aa944: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x7aa944u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7aa948:
    // 0x7aa948: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x7aa948u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7aa94c: 0x212182b  sltu        $v1, $s0, $s2
    ctx->pc = 0x7aa94cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7aa950: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7AA950u;
    {
        const bool branch_taken_0x7aa950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AA954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA950u;
        // 0x7aa954: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa950) {
            ctx->pc = 0x7AA910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa910;
        }
    }
    ctx->pc = 0x7AA958u;
label_7aa958:
    // 0x7aa958: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7aa958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa95c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7aa95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7aa960: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7aa960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7aa964: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7aa964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7aa968: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7aa968u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7aa96c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7aa96cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7aa970: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7aa970u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aa974: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7aa974u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aa978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aa978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa97c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x7aa97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7aa980: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA980u;
        // 0x7aa984: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA988u;
}
