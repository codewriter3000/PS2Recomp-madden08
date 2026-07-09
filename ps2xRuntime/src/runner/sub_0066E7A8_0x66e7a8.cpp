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

// Function: sub_0066E7A8
// Address: 0x66e7a8 - 0x66e850
void sub_0066E7A8_0x66e7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066E7A8_0x66e7a8");
#endif

    switch (ctx->pc) {
        case 0x66e818u: goto label_66e818;
        case 0x66e834u: goto label_66e834;
        default: break;
    }

    ctx->pc = 0x66e7a8u;

    // 0x66e7a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66e7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66e7ac: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x66e7acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e7b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66e7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66e7b4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x66e7b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e7b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e7bc: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x66e7bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x66e7c0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66E7C0u;
    {
        const bool branch_taken_0x66e7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E7C0u;
        // 0x66e7c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e7c0) {
            ctx->pc = 0x66E820u;
            goto label_66e820;
        }
    }
    ctx->pc = 0x66E7C8u;
    // 0x66e7c8: 0x3c025257  lui         $v0, 0x5257
    ctx->pc = 0x66e7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
    // 0x66e7cc: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66e7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66e7d0: 0x34425053  ori         $v0, $v0, 0x5053
    ctx->pc = 0x66e7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20563);
    // 0x66e7d4: 0x24832ea8  addiu       $v1, $a0, 0x2EA8
    ctx->pc = 0x66e7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11944));
    // 0x66e7d8: 0xac822ea8  sw          $v0, 0x2EA8($a0)
    ctx->pc = 0x66e7d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932EA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EA8u, _value); } while (0);
    // 0x66e7dc: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66e7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66e7e0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66e7e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932EACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EACu, _value); } while (0);
    // 0x66e7e4: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66e7e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66e7e8: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66e7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66e7ec: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66e7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e7f0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x66e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x66e7f4: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66e7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66e7f8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66e7f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932EB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EB0u, _value); } while (0);
    // 0x66e7fc: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x66e7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e800: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x66e800u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932EB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EB8u, _value); } while (0);
    // 0x66e804: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66e804u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932EB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EB4u, _value); } while (0);
    // 0x66e808: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66e808u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932EBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EBCu, _value); } while (0);
    // 0x66e80c: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x66e80cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x66e810: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x66E810u;
    SET_GPR_U32(ctx, 31, 0x66E818u);
    ctx->pc = 0x66E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E810u;
    // 0x66e814: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x66E810u, 0x66E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E818u;
label_66e818:
    // 0x66e818: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x66E818u;
    {
        const bool branch_taken_0x66e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E818u;
        // 0x66e81c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e818) {
            ctx->pc = 0x66E83Cu;
            goto label_66e83c;
        }
    }
    ctx->pc = 0x66E820u;
label_66e820:
    // 0x66e820: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x66e820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e824: 0x3c045257  lui         $a0, 0x5257
    ctx->pc = 0x66e824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21079 << 16));
    // 0x66e828: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x66e828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e82c: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x66E82Cu;
    SET_GPR_U32(ctx, 31, 0x66E834u);
    ctx->pc = 0x66E830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E82Cu;
    // 0x66e830: 0x34845053  ori         $a0, $a0, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x66E82Cu, 0x66E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E834u;
label_66e834:
    // 0x66e834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e838: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66e838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66e83c:
    // 0x66e83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e840: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66e840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e844: 0x3e00008  jr          $ra
    ctx->pc = 0x66E844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E844u;
        // 0x66e848: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E84Cu;
    // 0x66e84c: 0x0  nop
    ctx->pc = 0x66e84cu;
    // NOP
}
