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

// Function: FUN_007136a8
// Address: 0x7136a8 - 0x7137ac
void FUN_007136a8_0x7136a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007136a8_0x7136a8");
#endif

    switch (ctx->pc) {
        case 0x7136ccu: goto label_7136cc;
        case 0x713784u: goto label_713784;
        default: break;
    }

    ctx->pc = 0x7136a8u;

    // 0x7136a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7136a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7136ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7136acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7136b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7136b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7136b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7136b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7136b8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7136b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7136bc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x7136bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x7136c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7136c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7136c4: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x7136C4u;
    SET_GPR_U32(ctx, 31, 0x7136CCu);
    ctx->pc = 0x7136C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7136C4u;
    // 0x7136c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x7136C4u, 0x7136CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7136CCu;
label_7136cc:
    // 0x7136cc: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x7136CCu;
    {
        const bool branch_taken_0x7136cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7136cc) {
            ctx->pc = 0x7136D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7136CCu;
            // 0x7136d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71379Cu;
            goto label_71379c;
        }
    }
    ctx->pc = 0x7136D4u;
    // 0x7136d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7136d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7136d8: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x7136D8u;
    {
        const bool branch_taken_0x7136d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x7136DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7136D8u;
        // 0x7136dc: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7136d8) {
            ctx->pc = 0x713738u;
            goto label_713738;
        }
    }
    ctx->pc = 0x7136E0u;
    // 0x7136e0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7136E0u;
    {
        const bool branch_taken_0x7136e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7136e0) {
            ctx->pc = 0x7136E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7136E0u;
            // 0x7136e4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7136F8u;
            goto label_7136f8;
        }
    }
    ctx->pc = 0x7136E8u;
    // 0x7136e8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7136E8u;
    {
        const bool branch_taken_0x7136e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7136ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7136E8u;
        // 0x7136ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7136e8) {
            ctx->pc = 0x713710u;
            goto label_713710;
        }
    }
    ctx->pc = 0x7136F0u;
    // 0x7136f0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7136F0u;
    {
        const bool branch_taken_0x7136f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7136F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7136F0u;
        // 0x7136f4: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7136f0) {
            ctx->pc = 0x7137A0u;
            goto label_7137a0;
        }
    }
    ctx->pc = 0x7136F8u;
label_7136f8:
    // 0x7136f8: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7136F8u;
    {
        const bool branch_taken_0x7136f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7136FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7136F8u;
        // 0x7136fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7136f8) {
            ctx->pc = 0x713744u;
            goto label_713744;
        }
    }
    ctx->pc = 0x713700u;
    // 0x713700: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x713700u;
    {
        const bool branch_taken_0x713700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x713704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713700u;
        // 0x713704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713700) {
            ctx->pc = 0x71378Cu;
            goto label_71378c;
        }
    }
    ctx->pc = 0x713708u;
    // 0x713708: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x713708u;
    {
        const bool branch_taken_0x713708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713708u;
        // 0x71370c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713708) {
            ctx->pc = 0x7137A0u;
            goto label_7137a0;
        }
    }
    ctx->pc = 0x713710u;
label_713710:
    // 0x713710: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x713710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x713714: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x713714u;
    {
        const bool branch_taken_0x713714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x713718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713714u;
        // 0x713718: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713714) {
            ctx->pc = 0x7137A0u;
            goto label_7137a0;
        }
    }
    ctx->pc = 0x71371Cu;
    // 0x71371c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x71371cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x713720: 0x8c632bf4  lw          $v1, 0x2BF4($v1)
    ctx->pc = 0x713720u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BF4u));
    // 0x713724: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x713724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x713728: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x713728u;
    {
        const bool branch_taken_0x713728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x713728) {
            ctx->pc = 0x71372Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713728u;
            // 0x71372c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x713730u;
            goto label_713730;
        }
    }
    ctx->pc = 0x713730u;
label_713730:
    // 0x713730: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x713730u;
    {
        const bool branch_taken_0x713730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713730u;
        // 0x713734: 0x2404008c  addiu       $a0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713730) {
            ctx->pc = 0x713768u;
            goto label_713768;
        }
    }
    ctx->pc = 0x713738u;
label_713738:
    // 0x713738: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x713738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x71373c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x71373Cu;
    {
        const bool branch_taken_0x71373c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71373Cu;
        // 0x713740: 0xaf825484  sw          $v0, 0x5484($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21636), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71373c) {
            ctx->pc = 0x713798u;
            goto label_713798;
        }
    }
    ctx->pc = 0x713744u;
label_713744:
    // 0x713744: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x713744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x713748: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x713748u;
    {
        const bool branch_taken_0x713748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713748u;
        // 0x71374c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713748) {
            ctx->pc = 0x71379Cu;
            goto label_71379c;
        }
    }
    ctx->pc = 0x713750u;
    // 0x713750: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x713750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x713754: 0x8c632bf8  lw          $v1, 0x2BF8($v1)
    ctx->pc = 0x713754u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BF8u));
    // 0x713758: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x713758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x71375c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x71375Cu;
    {
        const bool branch_taken_0x71375c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71375c) {
            ctx->pc = 0x713760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71375Cu;
            // 0x713760: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x713764u;
            goto label_713764;
        }
    }
    ctx->pc = 0x713764u;
label_713764:
    // 0x713764: 0x2404008b  addiu       $a0, $zero, 0x8B
    ctx->pc = 0x713764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
label_713768:
    // 0x713768: 0x331c0  sll         $a2, $v1, 7
    ctx->pc = 0x713768u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x71376c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71376cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713770: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x713770u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x713774: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x713774u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x713778: 0x3012  mflo        $a2
    ctx->pc = 0x713778u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x71377c: 0xc1c46b4  jal         func_711AD0
    ctx->pc = 0x71377Cu;
    SET_GPR_U32(ctx, 31, 0x713784u);
    ctx->pc = 0x713780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71377Cu;
    // 0x713780: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x711AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711AD0u, 0x71377Cu, 0x713784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713784u;
label_713784:
    // 0x713784: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x713784u;
    {
        const bool branch_taken_0x713784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713784u;
        // 0x713788: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713784) {
            ctx->pc = 0x71379Cu;
            goto label_71379c;
        }
    }
    ctx->pc = 0x71378Cu;
label_71378c:
    // 0x71378c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x71378cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x713790: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x713790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x713794: 0xac222bf8  sw          $v0, 0x2BF8($at)
    ctx->pc = 0x713794u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912BF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BF8u, _value); } while (0);
label_713798:
    // 0x713798: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x713798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71379c:
    // 0x71379c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x71379cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7137a0:
    // 0x7137a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7137a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7137a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7137A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7137A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7137A4u;
        // 0x7137a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7137A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7137ACu;
}
