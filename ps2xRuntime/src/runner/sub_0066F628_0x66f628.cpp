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

// Function: sub_0066F628
// Address: 0x66f628 - 0x66f6f8
void sub_0066F628_0x66f628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F628_0x66f628");
#endif

    switch (ctx->pc) {
        case 0x66f658u: goto label_66f658;
        case 0x66f660u: goto label_66f660;
        case 0x66f6a8u: goto label_66f6a8;
        case 0x66f6b8u: goto label_66f6b8;
        case 0x66f6c0u: goto label_66f6c0;
        case 0x66f6d0u: goto label_66f6d0;
        default: break;
    }

    ctx->pc = 0x66f628u;

    // 0x66f628: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66f628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66f62c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66f62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66f630: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66f630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66f634: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66f634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f638: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66f638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66f63c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66f63cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66f640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66f644: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x66f644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x66f648: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x66F648u;
    {
        const bool branch_taken_0x66f648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F648u;
        // 0x66f64c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f648) {
            ctx->pc = 0x66F6B0u;
            goto label_66f6b0;
        }
    }
    ctx->pc = 0x66F650u;
    // 0x66f650: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x66F650u;
    SET_GPR_U32(ctx, 31, 0x66F658u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x66F650u, 0x66F658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F658u;
label_66f658:
    // 0x66f658: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x66F658u;
    SET_GPR_U32(ctx, 31, 0x66F660u);
    ctx->pc = 0x66F65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F658u;
    // 0x66f65c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x66F658u, 0x66F660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F660u;
label_66f660:
    // 0x66f660: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66f660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66f664: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66f664u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66f668: 0xac822ee8  sw          $v0, 0x2EE8($a0)
    ctx->pc = 0x66f668u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932EE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EE8u, _value); } while (0);
    // 0x66f66c: 0x24832ee8  addiu       $v1, $a0, 0x2EE8
    ctx->pc = 0x66f66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12008));
    // 0x66f670: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66f670u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932EECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EECu, _value); } while (0);
    // 0x66f674: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66f674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66f678: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66f678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66f67c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66f67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f680: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x66f680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x66f684: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66f684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66f688: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66f688u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932EF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EF0u, _value); } while (0);
    // 0x66f68c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x66f68cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x66f690: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x66f690u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x932EF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EF8u, _value); } while (0);
    // 0x66f694: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66f694u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932EF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EF4u, _value); } while (0);
    // 0x66f698: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66f698u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932EFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EFCu, _value); } while (0);
    // 0x66f69c: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x66f69cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x66f6a0: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x66F6A0u;
    SET_GPR_U32(ctx, 31, 0x66F6A8u);
    ctx->pc = 0x66F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F6A0u;
    // 0x66f6a4: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x66F6A0u, 0x66F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F6A8u;
label_66f6a8:
    // 0x66f6a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x66F6A8u;
    {
        const bool branch_taken_0x66f6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F6A8u;
        // 0x66f6ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f6a8) {
            ctx->pc = 0x66F6D8u;
            goto label_66f6d8;
        }
    }
    ctx->pc = 0x66F6B0u;
label_66f6b0:
    // 0x66f6b0: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x66F6B0u;
    SET_GPR_U32(ctx, 31, 0x66F6B8u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x66F6B0u, 0x66F6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F6B8u;
label_66f6b8:
    // 0x66f6b8: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x66F6B8u;
    SET_GPR_U32(ctx, 31, 0x66F6C0u);
    ctx->pc = 0x66F6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F6B8u;
    // 0x66f6bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x66F6B8u, 0x66F6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F6C0u;
label_66f6c0:
    // 0x66f6c0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x66f6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x66f6c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66f6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f6c8: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x66F6C8u;
    SET_GPR_U32(ctx, 31, 0x66F6D0u);
    ctx->pc = 0x66F6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F6C8u;
    // 0x66f6cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x66F6C8u, 0x66F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F6D0u;
label_66f6d0:
    // 0x66f6d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66f6d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f6d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x66f6d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66f6d8:
    // 0x66f6d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66f6d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66f6dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66f6dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66f6e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66f6e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f6e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x66F6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F6E8u;
        // 0x66f6ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F6F0u;
    // 0x66f6f0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x66f6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x66f6f4: 0x0  nop
    ctx->pc = 0x66f6f4u;
    // NOP
}
