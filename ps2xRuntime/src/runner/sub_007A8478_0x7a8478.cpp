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

// Function: sub_007A8478
// Address: 0x7a8478 - 0x7a8588
void sub_007A8478_0x7a8478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A8478_0x7a8478");
#endif

    switch (ctx->pc) {
        case 0x7a8518u: goto label_7a8518;
        case 0x7a852cu: goto label_7a852c;
        case 0x7a8540u: goto label_7a8540;
        case 0x7a854cu: goto label_7a854c;
        case 0x7a8568u: goto label_7a8568;
        default: break;
    }

    ctx->pc = 0x7a8478u;

    // 0x7a8478: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7a8478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7a847c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7a847cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8480: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a8480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a8484: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x7a8484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x7a8488: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a8488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a848c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7a848cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8490: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x7a8490u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7a8494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7a8494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8498: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a8498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a849c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7a849cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7a84a0: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x7a84a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7a84a4: 0x8d090004  lw          $t1, 0x4($t0)
    ctx->pc = 0x7a84a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7a84a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7a84a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7a84ac: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7a84acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7a84b0: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x7a84b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7a84b4: 0xe21023  subu        $v0, $a3, $v0
    ctx->pc = 0x7a84b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7a84b8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7a84b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7a84bc: 0x1231823  subu        $v1, $t1, $v1
    ctx->pc = 0x7a84bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x7a84c0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7a84c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7a84c4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x7a84c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x7a84c8: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x7a84c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7a84cc: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x7a84ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x7a84d0: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x7a84d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x7a84d4: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x7a84d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x7a84d8: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A84D8u;
    {
        const bool branch_taken_0x7a84d8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7a84d8) {
            ctx->pc = 0x7A84DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A84D8u;
            // 0x7a84dc: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A84E0u;
            goto label_7a84e0;
        }
    }
    ctx->pc = 0x7A84E0u;
label_7a84e0:
    // 0x7a84e0: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A84E0u;
    {
        const bool branch_taken_0x7a84e0 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x7a84e0) {
            ctx->pc = 0x7A84E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A84E0u;
            // 0x7a84e4: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A84E8u;
            goto label_7a84e8;
        }
    }
    ctx->pc = 0x7A84E8u;
label_7a84e8:
    // 0x7a84e8: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x7a84e8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x7a84ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a84ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a84f0: 0x4820001  bltzl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A84F0u;
    {
        const bool branch_taken_0x7a84f0 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x7a84f0) {
            ctx->pc = 0x7A84F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A84F0u;
            // 0x7a84f4: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A84F8u;
            goto label_7a84f8;
        }
    }
    ctx->pc = 0x7A84F8u;
label_7a84f8:
    // 0x7a84f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a84f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a84fc: 0xa2282a  slt         $a1, $a1, $v0
    ctx->pc = 0x7a84fcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a8500: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x7A8500u;
    {
        const bool branch_taken_0x7a8500 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8500u;
        // 0x7a8504: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8500) {
            ctx->pc = 0x7A8554u;
            goto label_7a8554;
        }
    }
    ctx->pc = 0x7A8508u;
    // 0x7a8508: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7a8508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a850c: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x7a850cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8510: 0xc1f4dd2  jal         func_7D3748
    ctx->pc = 0x7A8510u;
    SET_GPR_U32(ctx, 31, 0x7A8518u);
    ctx->pc = 0x7A8514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8510u;
    // 0x7a8514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3748u, 0x7A8510u, 0x7A8518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8518u;
label_7a8518:
    // 0x7a8518: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x7a8518u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7a851c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a851cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8520: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7a8520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7a8524: 0xc1f4dd2  jal         func_7D3748
    ctx->pc = 0x7A8524u;
    SET_GPR_U32(ctx, 31, 0x7A852Cu);
    ctx->pc = 0x7A8528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8524u;
    // 0x7a8528: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3748u, 0x7A8524u, 0x7A852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A852Cu;
label_7a852c:
    // 0x7a852c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a852cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8530: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7a8530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8534: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7a8534u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7a8538: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x7A8538u;
    SET_GPR_U32(ctx, 31, 0x7A8540u);
    ctx->pc = 0x7A853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8538u;
    // 0x7a853c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x7A8538u, 0x7A8540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8540u;
label_7a8540:
    // 0x7a8540: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a8540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8544: 0xc1f4d4a  jal         func_7D3528
    ctx->pc = 0x7A8544u;
    SET_GPR_U32(ctx, 31, 0x7A854Cu);
    ctx->pc = 0x7A8548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8544u;
    // 0x7a8548: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3528u, 0x7A8544u, 0x7A854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A854Cu;
label_7a854c:
    // 0x7a854c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7A854Cu;
    {
        const bool branch_taken_0x7a854c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A854Cu;
        // 0x7a8550: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a854c) {
            ctx->pc = 0x7A856Cu;
            goto label_7a856c;
        }
    }
    ctx->pc = 0x7A8554u;
label_7a8554:
    // 0x7a8554: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a8554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8558: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x7a8558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a855c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7a855cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8560: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x7A8560u;
    SET_GPR_U32(ctx, 31, 0x7A8568u);
    ctx->pc = 0x7A8564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8560u;
    // 0x7a8564: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x7A8560u, 0x7A8568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8568u;
label_7a8568:
    // 0x7a8568: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a8568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a856c:
    // 0x7a856c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a856cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a8570: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a8570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a8574: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7a8574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a8578: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x7a8578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a857c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A857Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A8580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A857Cu;
        // 0x7a8580: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A857Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A8584u;
    // 0x7a8584: 0x0  nop
    ctx->pc = 0x7a8584u;
    // NOP
}
