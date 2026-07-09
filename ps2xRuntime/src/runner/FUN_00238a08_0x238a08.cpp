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

// Function: FUN_00238a08
// Address: 0x238a08 - 0x238b04
void FUN_00238a08_0x238a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238a08_0x238a08");
#endif

    switch (ctx->pc) {
        case 0x238a50u: goto label_238a50;
        case 0x238a6cu: goto label_238a6c;
        case 0x238a88u: goto label_238a88;
        case 0x238ac0u: goto label_238ac0;
        default: break;
    }

    ctx->pc = 0x238a08u;

    // 0x238a08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x238a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x238a0c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x238a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x238a10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x238a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x238a14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x238a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x238a18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x238a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x238a20: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x238a20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238a24: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x238A24u;
    {
        const bool branch_taken_0x238a24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x238A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A24u;
        // 0x238a28: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a24) {
            ctx->pc = 0x238A48u;
            goto label_238a48;
        }
    }
    ctx->pc = 0x238A2Cu;
    // 0x238a2c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x238a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x238a30: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x238A30u;
    {
        const bool branch_taken_0x238a30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x238A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A30u;
        // 0x238a34: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a30) {
            ctx->pc = 0x238A48u;
            goto label_238a48;
        }
    }
    ctx->pc = 0x238A38u;
    // 0x238a38: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238A38u;
    {
        const bool branch_taken_0x238a38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x238A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A38u;
        // 0x238a3c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a38) {
            ctx->pc = 0x238A48u;
            goto label_238a48;
        }
    }
    ctx->pc = 0x238A40u;
    // 0x238a40: 0x1622002a  bne         $s1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x238A40u;
    {
        const bool branch_taken_0x238a40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x238A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238A40u;
        // 0x238a44: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238a40) {
            ctx->pc = 0x238AECu;
            goto label_238aec;
        }
    }
    ctx->pc = 0x238A48u;
label_238a48:
    // 0x238a48: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x238A48u;
    SET_GPR_U32(ctx, 31, 0x238A50u);
    ctx->pc = 0x238A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238A48u;
    // 0x238a4c: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x238A48u, 0x238A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238A50u;
label_238a50:
    // 0x238a50: 0x8f83de14  lw          $v1, -0x21EC($gp)
    ctx->pc = 0x238a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238a54: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x238a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x238a58: 0x8c842e88  lw          $a0, 0x2E88($a0)
    ctx->pc = 0x238a58u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E88u));
    // 0x238a5c: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x238a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x238a60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238a64: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x238A64u;
    SET_GPR_U32(ctx, 31, 0x238A6Cu);
    ctx->pc = 0x238A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238A64u;
    // 0x238a68: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x238A64u, 0x238A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238A6Cu;
label_238a6c:
    // 0x238a6c: 0x8f83de14  lw          $v1, -0x21EC($gp)
    ctx->pc = 0x238a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238a70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x238a70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x238a74: 0x8c842e88  lw          $a0, 0x2E88($a0)
    ctx->pc = 0x238a74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E88u));
    // 0x238a78: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x238a78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x238a7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238a80: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x238A80u;
    SET_GPR_U32(ctx, 31, 0x238A88u);
    ctx->pc = 0x238A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238A80u;
    // 0x238a84: 0xac620018  sw          $v0, 0x18($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x238A80u, 0x238A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238A88u;
label_238a88:
    // 0x238a88: 0x8f86de14  lw          $a2, -0x21EC($gp)
    ctx->pc = 0x238a88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238a8c: 0x122400  sll         $a0, $s2, 16
    ctx->pc = 0x238a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x238a90: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x238a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x238a94: 0x8c632e88  lw          $v1, 0x2E88($v1)
    ctx->pc = 0x238a94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E88u));
    // 0x238a98: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x238a98u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x238a9c: 0xd03018  mult        $a2, $a2, $s0
    ctx->pc = 0x238a9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x238aa0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238aa4: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x238aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x238aa8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x238aa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238aac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x238aacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ab0: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x238ab0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ab4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x238ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x238ab8: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x238AB8u;
    SET_GPR_U32(ctx, 31, 0x238AC0u);
    ctx->pc = 0x238ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238AB8u;
    // 0x238abc: 0xacc2001c  sw          $v0, 0x1C($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x238AB8u, 0x238AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238AC0u;
label_238ac0:
    // 0x238ac0: 0x8f83de14  lw          $v1, -0x21EC($gp)
    ctx->pc = 0x238ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238ac4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x238ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x238ac8: 0x8c422e88  lw          $v0, 0x2E88($v0)
    ctx->pc = 0x238ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E88u));
    // 0x238acc: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x238accu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x238ad0: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x238ad0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238ad4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x238ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238ad8: 0xa0640020  sb          $a0, 0x20($v1)
    ctx->pc = 0x238ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x238adc: 0x8f82de14  lw          $v0, -0x21EC($gp)
    ctx->pc = 0x238adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x238ae0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x238ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x238ae4: 0xaf82de14  sw          $v0, -0x21EC($gp)
    ctx->pc = 0x238ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958612), GPR_U32(ctx, 2));
    // 0x238ae8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x238ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_238aec:
    // 0x238aec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x238aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238af0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x238af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238af4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x238af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238af8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x238af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238afc: 0x3e00008  jr          $ra
    ctx->pc = 0x238AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238AFCu;
        // 0x238b00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238B04u;
}
