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

// Function: sub_004F25B0
// Address: 0x4f25b0 - 0x4f2638
void sub_004F25B0_0x4f25b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F25B0_0x4f25b0");
#endif

    switch (ctx->pc) {
        case 0x4f25f8u: goto label_4f25f8;
        case 0x4f2604u: goto label_4f2604;
        default: break;
    }

    ctx->pc = 0x4f25b0u;

    // 0x4f25b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4f25b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4f25b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4f25b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4f25b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4f25b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4f25bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4f25bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f25c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4f25c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4f25c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f25c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f25c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f25c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f25cc: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4F25CCu;
    {
        const bool branch_taken_0x4f25cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F25CCu;
        // 0x4f25d0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f25cc) {
            ctx->pc = 0x4F261Cu;
            goto label_4f261c;
        }
    }
    ctx->pc = 0x4F25D4u;
    // 0x4f25d4: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F25D4u;
    {
        const bool branch_taken_0x4f25d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F25D4u;
        // 0x4f25d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f25d4) {
            ctx->pc = 0x4F261Cu;
            goto label_4f261c;
        }
    }
    ctx->pc = 0x4F25DCu;
    // 0x4f25dc: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x4f25dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x4f25e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f25e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f25e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4f25e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4f25e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f25e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f25ec: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4f25ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4f25f0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F25F0u;
    SET_GPR_U32(ctx, 31, 0x4F25F8u);
    ctx->pc = 0x4F25F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F25F0u;
    // 0x4f25f4: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F25F0u, 0x4F25F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F25F8u;
label_4f25f8:
    // 0x4f25f8: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x4f25f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f25fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F25FCu;
    SET_GPR_U32(ctx, 31, 0x4F2604u);
    ctx->pc = 0x4F2600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F25FCu;
    // 0x4f2600: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F25FCu, 0x4F2604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2604u;
label_4f2604:
    // 0x4f2604: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4f2604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4f2608: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f2608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f260c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f260cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f2610: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4f2610u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f2614: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f2614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f2618: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4f2618u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4f261c:
    // 0x4f261c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4f261cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f2620: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4f2620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f2624: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4f2624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f2628: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f2628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f262c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F262Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F2630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F262Cu;
        // 0x4f2630: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F262Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F2634u;
    // 0x4f2634: 0x0  nop
    ctx->pc = 0x4f2634u;
    // NOP
}
