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

// Function: sub_007C2538
// Address: 0x7c2538 - 0x7c2638
void sub_007C2538_0x7c2538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2538_0x7c2538");
#endif

    switch (ctx->pc) {
        case 0x7c260cu: goto label_7c260c;
        case 0x7c2620u: goto label_7c2620;
        default: break;
    }

    ctx->pc = 0x7c2538u;

    // 0x7c2538: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2538u;
        // 0x7c253c: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2540u;
    // 0x7c2540: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x7c2540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x7c2544: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7c2544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c2548: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7c2548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c254c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C254Cu;
    {
        const bool branch_taken_0x7c254c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C254Cu;
        // 0x7c2550: 0x34c60003  ori         $a2, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c254c) {
            ctx->pc = 0x7C2568u;
            goto label_7c2568;
        }
    }
    ctx->pc = 0x7C2554u;
    // 0x7c2554: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x7c2554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7c2558: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x7c2558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7c255c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x7c255cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2560: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x7c2560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c2564: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c2564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c2568:
    // 0x7c2568: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2568u;
        // 0x7c256c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2570u;
    // 0x7c2570: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x7c2570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c2574: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x7c2574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
    // 0x7c2578: 0x3463660d  ori         $v1, $v1, 0x660D
    ctx->pc = 0x7c2578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26125);
    // 0x7c257c: 0x3c023c6e  lui         $v0, 0x3C6E
    ctx->pc = 0x7c257cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15470 << 16));
    // 0x7c2580: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x7c2580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7c2584: 0x3442f35f  ori         $v0, $v0, 0xF35F
    ctx->pc = 0x7c2584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62303);
    // 0x7c2588: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7c2588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7c258c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C258Cu;
    {
        const bool branch_taken_0x7c258c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7C2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C258Cu;
        // 0x7c2590: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c258c) {
            ctx->pc = 0x7C25A4u;
            goto label_7c25a4;
        }
    }
    ctx->pc = 0x7C2594u;
    // 0x7c2594: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7c2594u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c2598: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7c2598u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7c259c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7C259Cu;
    {
        const bool branch_taken_0x7c259c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c259c) {
            ctx->pc = 0x7C25BCu;
            goto label_7c25bc;
        }
    }
    ctx->pc = 0x7C25A4u;
label_7c25a4:
    // 0x7c25a4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x7c25a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x7c25a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7c25a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7c25ac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7c25acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7c25b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7c25b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c25b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7c25b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7c25b8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7c25b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_7c25bc:
    // 0x7c25bc: 0x3c012f80  lui         $at, 0x2F80
    ctx->pc = 0x7c25bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12160 << 16));
    // 0x7c25c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7c25c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c25c4: 0xc782805c  lwc1        $f2, -0x7FA4($gp)
    ctx->pc = 0x7c25c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c25c8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x7c25c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c25cc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x7c25ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c25d0: 0x0  nop
    ctx->pc = 0x7c25d0u;
    // NOP
    // 0x7c25d4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7C25D4u;
    {
        const bool branch_taken_0x7c25d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7c25d4) {
            ctx->pc = 0x7C25D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C25D4u;
            // 0x7c25d8: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C25DCu;
            goto label_7c25dc;
        }
    }
    ctx->pc = 0x7C25DCu;
label_7c25dc:
    // 0x7c25dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C25DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C25DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C25E4u;
    // 0x7c25e4: 0x0  nop
    ctx->pc = 0x7c25e4u;
    // NOP
    // 0x7c25e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c25e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c25ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c25ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c25f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c25f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c25f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c25f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c25f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c25f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c25fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c25fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c2600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c2604: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7C2604u;
    SET_GPR_U32(ctx, 31, 0x7C260Cu);
    ctx->pc = 0x7C2608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2604u;
    // 0x7c2608: 0x2404008c  addiu       $a0, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7C2604u, 0x7C260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C260Cu;
label_7c260c:
    // 0x7c260c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c260cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2610: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2610u;
    {
        const bool branch_taken_0x7c2610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2610u;
        // 0x7c2614: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2610) {
            ctx->pc = 0x7C2620u;
            goto label_7c2620;
        }
    }
    ctx->pc = 0x7C2618u;
    // 0x7c2618: 0xc1f098e  jal         func_7C2638
    ctx->pc = 0x7C2618u;
    SET_GPR_U32(ctx, 31, 0x7C2620u);
    ctx->pc = 0x7C261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2618u;
    // 0x7c261c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2638u, 0x7C2618u, 0x7C2620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2620u;
label_7c2620:
    // 0x7c2620: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c2620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c2624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2628: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c2628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c262c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c262cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c2630: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2630u;
        // 0x7c2634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2638u;
}
