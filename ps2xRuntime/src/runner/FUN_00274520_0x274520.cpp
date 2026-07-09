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

// Function: FUN_00274520
// Address: 0x274520 - 0x2745d8
void FUN_00274520_0x274520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00274520_0x274520");
#endif

    switch (ctx->pc) {
        case 0x274540u: goto label_274540;
        case 0x274550u: goto label_274550;
        case 0x27457cu: goto label_27457c;
        case 0x2745b4u: goto label_2745b4;
        case 0x2745c0u: goto label_2745c0;
        default: break;
    }

    ctx->pc = 0x274520u;

    // 0x274520: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x274520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x274524: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x274524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x274528: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x274528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x27452c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x27452cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x274530: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x274530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x274534: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x274534u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x274538: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x274538u;
    SET_GPR_U32(ctx, 31, 0x274540u);
    ctx->pc = 0x27453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274538u;
    // 0x27453c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x274538u, 0x274540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274540u;
label_274540:
    // 0x274540: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x274540u;
    {
        const bool branch_taken_0x274540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274540u;
        // 0x274544: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274540) {
            ctx->pc = 0x274584u;
            goto label_274584;
        }
    }
    ctx->pc = 0x274548u;
    // 0x274548: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x274548u;
    SET_GPR_U32(ctx, 31, 0x274550u);
    ctx->pc = 0x27454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274548u;
    // 0x27454c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x274548u, 0x274550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274550u;
label_274550:
    // 0x274550: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x274550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x274554: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x274554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x274558: 0x246317f0  addiu       $v1, $v1, 0x17F0
    ctx->pc = 0x274558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6128));
    // 0x27455c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27455cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x274560: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x274560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274564: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x274564u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x274568: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x274568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27456c: 0x24a5f0b0  addiu       $a1, $a1, -0xF50
    ctx->pc = 0x27456cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963376));
    // 0x274570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x274570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x274574u;
    SET_GPR_U32(ctx, 31, 0x27457Cu);
    ctx->pc = 0x274578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274574u;
    // 0x274578: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x274574u, 0x27457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27457Cu;
label_27457c:
    // 0x27457c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x27457Cu;
    {
        const bool branch_taken_0x27457c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27457Cu;
        // 0x274580: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27457c) {
            ctx->pc = 0x2745B8u;
            goto label_2745b8;
        }
    }
    ctx->pc = 0x274584u;
label_274584:
    // 0x274584: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x274584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x274588: 0x244217f0  addiu       $v0, $v0, 0x17F0
    ctx->pc = 0x274588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6128));
    // 0x27458c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x27458cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x274590: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x274590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x274594: 0x24c65610  addiu       $a2, $a2, 0x5610
    ctx->pc = 0x274594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22032));
    // 0x274598: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x274598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27459c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x27459cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2745a0: 0xa4d10004  sh          $s1, 0x4($a2)
    ctx->pc = 0x2745a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x885614u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885614u, _value); } while (0);
    // 0x2745a4: 0x24a5d6b8  addiu       $a1, $a1, -0x2948
    ctx->pc = 0x2745a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956728));
    // 0x2745a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2745a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2745ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2745ACu;
    SET_GPR_U32(ctx, 31, 0x2745B4u);
    ctx->pc = 0x2745B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2745ACu;
    // 0x2745b0: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2745ACu, 0x2745B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2745B4u;
label_2745b4:
    // 0x2745b4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2745b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2745b8:
    // 0x2745b8: 0xc09d112  jal         func_274448
    ctx->pc = 0x2745B8u;
    SET_GPR_U32(ctx, 31, 0x2745C0u);
    ctx->pc = 0x2745BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2745B8u;
    // 0x2745bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274448u, 0x2745B8u, 0x2745C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2745C0u;
label_2745c0:
    // 0x2745c0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2745c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2745c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2745c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2745c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2745c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2745cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2745ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2745d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2745D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2745D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2745D0u;
        // 0x2745d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2745D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2745D8u;
}
